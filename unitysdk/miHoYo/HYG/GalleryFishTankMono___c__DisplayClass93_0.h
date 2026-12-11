#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG { class GalleryFishTankMono; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS93_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC9CE610)
#define MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS93_0__GETRANDOMAVAILABLEPOINT_B__0_OFFSET UNITYSDK_OFFSET(0xC9E1B10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono___c__DisplayClass93_0_TypeDefinitionIndex = 15179;

	class GalleryFishTankMono___c__DisplayClass93_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GalleryFishTankMono* __4__this; // 0x10
		::UnityEngine::Vector3 pos; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS93_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetRandomAvailablePoint_b__0(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS93_0__GETRANDOMAVAILABLEPOINT_B__0_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}
	};
}
