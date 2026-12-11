#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TextID.h"

namespace System { class String; }

#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS103_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85CAEC0)
#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS103_0__GETTRACKINFOFORMIYOUZHU_B__1_OFFSET UNITYSDK_OFFSET(0x85DAB00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c__DisplayClass103_0_TypeDefinitionIndex = 148;

	class MiTaiModule___c__DisplayClass103_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::TextID nameTextId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS103_0__CTOR_OFFSET))(this);
		}

		::System::String* _GetTrackInfoForMiYouZhu_b__1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS103_0__GETTRACKINFOFORMIYOUZHU_B__1_OFFSET))(this);
		}
	};
}
