#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/PrefabToPNGTool/IconLightCategory.h"
#include "unitysdk/miHoYo/HYG/PrefabToPNGTool/IconLightRig.h"

namespace System { class String; }

#define FEF4AD8F13F4B105_F72F24AF98A445BE_OFFSET UNITYSDK_OFFSET(0xA18C590)

inline static constexpr unsigned int FEF4AD8F13F4B105_TypeDefinitionIndex = 24020;

struct alignas(8) FEF4AD8F13F4B105
{
	::miHoYo::HYG::PrefabToPNGTool::IconLightCategory AF949F9195C8A1B0; // 0x10
	::miHoYo::HYG::PrefabToPNGTool::IconLightRig A717639D1E38FAA9; // 0x14
	::System::String* ABF0A19B81CAB3C5; // 0x18

	::System::Boolean F72F24AF98A445BE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEF4AD8F13F4B105_F72F24AF98A445BE_OFFSET))(this);
	}
};
