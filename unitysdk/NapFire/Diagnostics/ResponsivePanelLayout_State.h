#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/Diagnostics/ResponsivePanelLayout_Side.h"
#include "unitysdk/System/ValueType.h"

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int ResponsivePanelLayout_State_TypeDefinitionIndex = 18202;

	struct alignas(4) ResponsivePanelLayout_State
	{
		::NapFire::Diagnostics::ResponsivePanelLayout_Side Side; // 0x10
		::System::Boolean Visible; // 0x14
		::System::Boolean ForceTouch; // 0x15
	};
}
