#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCfg.h"

namespace System { class String; }

#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS61_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D29B0)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS61_0__GETTRACKINFO_B__0_OFFSET UNITYSDK_OFFSET(0xA0D29C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule___c__DisplayClass61_0_TypeDefinitionIndex = 23785;

	class CompanionStarModule___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BNpcCfg cfg; // 0x10
		::System::UInt32 npcId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS61_0__CTOR_OFFSET))(this);
		}

		::System::String* _GetTrackInfo_b__0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS61_0__GETTRACKINFO_B__0_OFFSET))(this);
		}
	};
}
