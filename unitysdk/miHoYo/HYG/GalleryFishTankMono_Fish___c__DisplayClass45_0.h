#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace miHoYo::HYG { class GalleryFishTankMono_Fish; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH___C__DISPLAYCLASS45_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC9DCE10)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH___C__DISPLAYCLASS45_0__PLAYANIM_B__0_OFFSET UNITYSDK_OFFSET(0xC9DD660)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono_Fish___c__DisplayClass45_0_TypeDefinitionIndex = 15160;

	class GalleryFishTankMono_Fish___c__DisplayClass45_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GalleryFishTankMono_Fish* __4__this; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag nextDefaultAnimName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH___C__DISPLAYCLASS45_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayAnim_b__0(::miHoYo::HYG::ATL::ATLEndInfo FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH___C__DISPLAYCLASS45_0__PLAYANIM_B__0_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
