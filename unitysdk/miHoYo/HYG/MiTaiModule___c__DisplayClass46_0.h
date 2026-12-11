#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseServerCfg.h"

namespace System { class String; }

#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS46_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85D0F60)
#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS46_0__GETTRACKINFOFORCOBUILD_B__0_OFFSET UNITYSDK_OFFSET(0x85DB030)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c__DisplayClass46_0_TypeDefinitionIndex = 155;

	class MiTaiModule___c__DisplayClass46_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BHouseServerCfg houseCfg; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS46_0__CTOR_OFFSET))(this);
		}

		::System::String* _GetTrackInfoForCoBuild_b__0()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS46_0__GETTRACKINFOFORCOBUILD_B__0_OFFSET))(this);
		}
	};
}
