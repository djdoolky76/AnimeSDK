#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UI { class Dropdown; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEVERIFICATIONDIALOG_DROPDOWNINTERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x13D87EA0)

namespace MiHoYo::SDK::PC::OS::CXHandheld
{
	inline static constexpr unsigned int HandheldAgeGateVerificationDialog_DropDownInteraction_TypeDefinitionIndex = 43558;

	struct alignas(8) HandheldAgeGateVerificationDialog_DropDownInteraction
	{
		::UnityEngine::UI::Dropdown* dropdown; // 0x10
		::UnityEngine::UI::Text* label; // 0x18
		::System::Boolean isInteracted; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 value; // 0x24

		::System::Void _ctor(::System::Boolean B17F761925F83D28)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEVERIFICATIONDIALOG_DROPDOWNINTERACTION__CTOR_OFFSET))(this, B17F761925F83D28);
		}
	};
}
