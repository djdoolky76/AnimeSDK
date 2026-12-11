#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_ISLANDBUBBLEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCD67EE0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_ISLANDBUBBLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCD67ED0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_IslandBubbleInfo_TypeDefinitionIndex = 16168;

	class StarSeaManagerV2_IslandBubbleInfo : public ::System::Object
	{
	public:
		::System::UInt64 guid; // 0x10
		::System::UInt32 totalCollection; // 0x18
		::System::UInt32 curCollection; // 0x1C
		::System::UInt32 islandId; // 0x20
		::System::Boolean isVisit; // 0x24

		::System::Void _ctor(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_ISLANDBUBBLEINFO__CTOR_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void _ctor_1(::System::UInt64 FACD45542242DFC4, ::System::UInt32 A6F66255DDFB1A50, ::System::Boolean A61A54C472254F88, ::System::UInt32 F2ED0B27F94AF5AF, ::System::UInt32 E0D5D12C61727CB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_ISLANDBUBBLEINFO__CTOR_1_OFFSET))(this, FACD45542242DFC4, A6F66255DDFB1A50, A61A54C472254F88, F2ED0B27F94AF5AF, E0D5D12C61727CB9);
		}
	};
}
