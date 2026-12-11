#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARVISITTIPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCD45A90)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_StarVisitTipInfo_TypeDefinitionIndex = 16174;

	class StarSeaManagerV2_StarVisitTipInfo : public ::System::Object
	{
	public:
		::System::String* iconPath; // 0x10
		::System::String* displayName; // 0x18
		::System::Int32 starId; // 0x20
		::System::Boolean isFirstTime; // 0x24
		::System::Boolean hasNpc; // 0x25

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARVISITTIPINFO__CTOR_OFFSET))(this);
		}
	};
}
