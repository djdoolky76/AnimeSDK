#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/HID/HID_HIDDeviceDescriptor.h"

#define UNITYENGINE_INPUTSYSTEM_HID_HIDPARSER_PARSEREPORTDESCRIPTOR_1_OFFSET UNITYSDK_OFFSET(0x14B4F6E0)
#define UNITYENGINE_INPUTSYSTEM_HID_HIDPARSER_PARSEREPORTDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x14B4DAF0)
#define UNITYENGINE_INPUTSYSTEM_HID_HIDPARSER_READDATA_OFFSET UNITYSDK_OFFSET(0x14B4F300)

namespace UnityEngine::InputSystem::HID
{
	inline static constexpr unsigned int HIDParser_TypeDefinitionIndex = 51353;

	class HIDParser : public ::System::Object
	{
	public:
		static ::System::Boolean ParseReportDescriptor(::PVOID BD492C7B4847A597, ::System::Int32 F1FDBCA909E386AB, ::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor& E4176136CCEDF586)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HIDPARSER_PARSEREPORTDESCRIPTOR_OFFSET))(BD492C7B4847A597, F1FDBCA909E386AB, E4176136CCEDF586);
		}

		static ::System::Int32 ReadData(::System::Int32 A83EA17589AE3D40, ::PVOID A8A0FF5A30DF3459, ::PVOID B5E8559949B0D17F)
		{
			return ((::System::Int32(*)(::System::Int32, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HIDPARSER_READDATA_OFFSET))(A83EA17589AE3D40, A8A0FF5A30DF3459, B5E8559949B0D17F);
		}

		static ::System::Boolean ParseReportDescriptor_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor& E4176136CCEDF586)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HIDPARSER_PARSEREPORTDESCRIPTOR_1_OFFSET))(BB05D173188559F3, E4176136CCEDF586);
		}
	};
}
