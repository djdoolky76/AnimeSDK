#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_TOOLSKINMODULE_AA8C5CC2B454F7E7_EF83D971F673A085_OFFSET UNITYSDK_OFFSET(0xC36E8D0)
#define MIHOYO_HYG_TOOLSKINMODULE_AA8C5CC2B454F7E7__CTOR_OFFSET UNITYSDK_OFFSET(0xC36BD60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ToolSkinModule_AA8C5CC2B454F7E7_TypeDefinitionIndex = 12391;

	class ToolSkinModule_AA8C5CC2B454F7E7 : public ::System::Object
	{
	public:
		::System::UInt32 A25ED0346C35242B; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_AA8C5CC2B454F7E7__CTOR_OFFSET))(this);
		}

		::System::Int32 EF83D971F673A085(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOLSKINMODULE_AA8C5CC2B454F7E7_EF83D971F673A085_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
