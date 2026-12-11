#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class GalleryFishTankMono_Fish; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO_HITGLASSBEHAVIOR___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC9E0B80)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_HITGLASSBEHAVIOR___C__DISPLAYCLASS3_0__HANDLESTOP_B__0_OFFSET UNITYSDK_OFFSET(0xC9E0BC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono_HitGlassBehavior___c__DisplayClass3_0_TypeDefinitionIndex = 15172;

	class GalleryFishTankMono_HitGlassBehavior___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GalleryFishTankMono_Fish* fish; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_HITGLASSBEHAVIOR___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _HandleStop_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_HITGLASSBEHAVIOR___C__DISPLAYCLASS3_0__HANDLESTOP_B__0_OFFSET))(this);
		}
	};
}
