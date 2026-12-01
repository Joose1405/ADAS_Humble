# CMake generated Testfile for 
# Source directory: /root/humble_ws/src/guardian_can_bridge
# Build directory: /root/humble_ws/build/guardian_can_bridge
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(test_lateral_can_codec "/usr/bin/python3" "-u" "/opt/ros/humble/share/ament_cmake_test/cmake/run_test.py" "/root/humble_ws/build/guardian_can_bridge/test_results/guardian_can_bridge/test_lateral_can_codec.xml" "--package-name" "guardian_can_bridge" "--generate-result-on-success" "--command" "/root/humble_ws/build/guardian_can_bridge/test_lateral_can_codec")
set_tests_properties(test_lateral_can_codec PROPERTIES  TIMEOUT "60" WORKING_DIRECTORY "/root/humble_ws/build/guardian_can_bridge" _BACKTRACE_TRIPLES "/opt/ros/humble/share/ament_cmake_test/cmake/ament_add_test.cmake;125;add_test;/root/humble_ws/src/guardian_can_bridge/CMakeLists.txt;26;ament_add_test;/root/humble_ws/src/guardian_can_bridge/CMakeLists.txt;0;")
add_test(test_brake_can_codec "/usr/bin/python3" "-u" "/opt/ros/humble/share/ament_cmake_test/cmake/run_test.py" "/root/humble_ws/build/guardian_can_bridge/test_results/guardian_can_bridge/test_brake_can_codec.xml" "--package-name" "guardian_can_bridge" "--generate-result-on-success" "--command" "/root/humble_ws/build/guardian_can_bridge/test_brake_can_codec")
set_tests_properties(test_brake_can_codec PROPERTIES  TIMEOUT "60" WORKING_DIRECTORY "/root/humble_ws/build/guardian_can_bridge" _BACKTRACE_TRIPLES "/opt/ros/humble/share/ament_cmake_test/cmake/ament_add_test.cmake;125;add_test;/root/humble_ws/src/guardian_can_bridge/CMakeLists.txt;28;ament_add_test;/root/humble_ws/src/guardian_can_bridge/CMakeLists.txt;0;")
