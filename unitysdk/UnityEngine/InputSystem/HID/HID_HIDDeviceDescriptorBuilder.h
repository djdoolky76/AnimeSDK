#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/HID/HID_GenericDesktop.h"
#include "unitysdk/UnityEngine/InputSystem/HID/HID_HIDReportType.h"
#include "unitysdk/UnityEngine/InputSystem/HID/HID_UsagePage.h"
#include "unitysdk/UnityEngine/InputSystem/HID/HID_HIDDeviceDescriptor.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_ADDELEMENT_1_OFFSET UNITYSDK_OFFSET(0x14C5B8F0)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_ADDELEMENT_OFFSET UNITYSDK_OFFSET(0x14C5B530)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_FINISH_OFFSET UNITYSDK_OFFSET(0x14C5BB20)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_STARTREPORT_OFFSET UNITYSDK_OFFSET(0x14C5B4E0)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_WITHLOGICALMINMAX_OFFSET UNITYSDK_OFFSET(0x14C5BA20)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_WITHPHYSICALMINMAX_OFFSET UNITYSDK_OFFSET(0x14C5B920)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C5B4C0)
#define UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5B4A0)

namespace UnityEngine::InputSystem::HID
{
	inline static constexpr unsigned int HID_HIDDeviceDescriptorBuilder_TypeDefinitionIndex = 51904;

	struct alignas(8) HID_HIDDeviceDescriptorBuilder
	{
		::UnityEngine::InputSystem::HID::HID_UsagePage usagePage; // 0x10
		::System::Int32 usage; // 0x14
		::System::Int32 m_CurrentReportId; // 0x18
		::UnityEngine::InputSystem::HID::HID_HIDReportType m_CurrentReportType; // 0x1C
		::System::Int32 m_CurrentReportOffsetInBits; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* m_Elements; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* m_Collections; // 0x30
		::System::Int32 m_InputReportSize; // 0x38
		::System::Int32 m_OutputReportSize; // 0x3C
		::System::Int32 m_FeatureReportSize; // 0x40

		::System::Void _ctor(::UnityEngine::InputSystem::HID::HID_UsagePage A91811E65F53584C, ::System::Int32 E39314039570C0C4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_UsagePage, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER__CTOR_OFFSET))(this, A91811E65F53584C, E39314039570C0C4);
		}

		::System::Void _ctor_1(::UnityEngine::InputSystem::HID::HID_GenericDesktop E39314039570C0C4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_GenericDesktop))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER__CTOR_1_OFFSET))(this, E39314039570C0C4);
		}

		/*
		::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptorBuilder StartReport(::UnityEngine::InputSystem::HID::HID_HIDReportType FD9E1EC66B633857, ::System::Int32 A310C6A74A7BD188)
		{
			return ((::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptorBuilder(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_HIDReportType, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_STARTREPORT_OFFSET))(this, FD9E1EC66B633857, A310C6A74A7BD188);
		}
		*/

		/*
		::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptorBuilder AddElement(::UnityEngine::InputSystem::HID::HID_UsagePage A91811E65F53584C, ::System::Int32 E39314039570C0C4, ::System::Int32 F603C611224FB8E8)
		{
			return ((::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptorBuilder(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_UsagePage, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_ADDELEMENT_OFFSET))(this, A91811E65F53584C, E39314039570C0C4, F603C611224FB8E8);
		}
		*/

		/*
		::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptorBuilder AddElement_1(::UnityEngine::InputSystem::HID::HID_GenericDesktop E39314039570C0C4, ::System::Int32 F603C611224FB8E8)
		{
			return ((::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptorBuilder(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_GenericDesktop, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_ADDELEMENT_1_OFFSET))(this, E39314039570C0C4, F603C611224FB8E8);
		}
		*/

		/*
		::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptorBuilder WithPhysicalMinMax(::System::Int32 B04B9FAB8C0083C9, ::System::Int32 BE5CF0C79E86B7E6)
		{
			return ((::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptorBuilder(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_WITHPHYSICALMINMAX_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}
		*/

		/*
		::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptorBuilder WithLogicalMinMax(::System::Int32 B04B9FAB8C0083C9, ::System::Int32 BE5CF0C79E86B7E6)
		{
			return ((::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptorBuilder(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_WITHLOGICALMINMAX_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}
		*/

		::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor Finish()
		{
			return ((::UnityEngine::InputSystem::HID::HID_HIDDeviceDescriptor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HID_HIDDEVICEDESCRIPTORBUILDER_FINISH_OFFSET))(this);
		}
	};
}
