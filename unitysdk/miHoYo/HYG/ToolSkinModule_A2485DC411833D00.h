#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_TOOLSKINMODULE_A2485DC411833D00_A9F370A79E8B1091_OFFSET UNITYSDK_OFFSET(0xC36E8F0)
#define MIHOYO_HYG_TOOLSKINMODULE_A2485DC411833D00__CTOR_OFFSET UNITYSDK_OFFSET(0xC36AFB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ToolSkinModule_A2485DC411833D00_TypeDefinitionIndex = 12392;

	class ToolSkinModule_A2485DC411833D00 : public ::System::Object
	{
	public:
		::System::UInt32 B6EBF9D31E5958E5; // 0x10
		::System::UInt32 A27929825C656938; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_A2485DC411833D00__CTOR_OFFSET))(this);
		}

		::System::Void A9F370A79E8B1091()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_A2485DC411833D00_A9F370A79E8B1091_OFFSET))(this);
		}
	};
}
