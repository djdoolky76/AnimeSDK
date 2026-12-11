#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/HID/HID_HIDReportType.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_INPUTSYSTEM_HID_HIDPARSER_HIDREPORTDATA_FINDORADDREPORT_OFFSET UNITYSDK_OFFSET(0x14B4F580)

namespace UnityEngine::InputSystem::HID
{
	inline static constexpr unsigned int HIDParser_HIDReportData_TypeDefinitionIndex = 51349;

	struct alignas(4) HIDParser_HIDReportData
	{
		::System::Int32 reportId; // 0x10
		::UnityEngine::InputSystem::HID::HID_HIDReportType reportType; // 0x14
		::System::Int32 currentBitOffset; // 0x18

		static ::System::Int32 FindOrAddReport(::System::Nullable_1<::System::Int32> A310C6A74A7BD188, ::UnityEngine::InputSystem::HID::HID_HIDReportType FD9E1EC66B633857, ::System::Collections::Generic::List_1<::System::Object*>* A86CB873CBD0527B)
		{
			return ((::System::Int32(*)(::System::Nullable_1<::System::Int32>, ::UnityEngine::InputSystem::HID::HID_HIDReportType, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HIDPARSER_HIDREPORTDATA_FINDORADDREPORT_OFFSET))(A310C6A74A7BD188, FD9E1EC66B633857, A86CB873CBD0527B);
		}
	};
}
