#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { class Action; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH___C__DISPLAYCLASS46_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC9DCE20)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FISH___C__DISPLAYCLASS46_0__PLAYANIM_B__0_OFFSET UNITYSDK_OFFSET(0xC9DD6C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono_Fish___c__DisplayClass46_0_TypeDefinitionIndex = 15161;

	class GalleryFishTankMono_Fish___c__DisplayClass46_0 : public ::System::Object
	{
	public:
		::System::Action* onEnd; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH___C__DISPLAYCLASS46_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayAnim_b__0(::miHoYo::HYG::ATL::ATLEndInfo FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FISH___C__DISPLAYCLASS46_0__PLAYANIM_B__0_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
