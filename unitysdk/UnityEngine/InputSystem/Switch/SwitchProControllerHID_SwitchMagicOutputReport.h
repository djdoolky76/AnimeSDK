#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::InputSystem::Switch
{
	inline static constexpr unsigned int SwitchProControllerHID_SwitchMagicOutputReport_TypeDefinitionIndex = 51864;

	struct alignas(4) SwitchProControllerHID_SwitchMagicOutputReport
	{
		// static const ::System::Int32 kSize = 0x31; // 0x0
		// static const ::System::Byte ExpectedReplyInputReportId = 0x81; // 0x0
		::System::Byte reportType; // 0x10
		::System::Byte commandId; // 0x11
	};
}
