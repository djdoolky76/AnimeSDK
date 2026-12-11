#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_5.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG { class GalleryFishTankMono; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS129_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC9D2020)
#define MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS129_0__ONDRAWGIZMOS_B__0_OFFSET UNITYSDK_OFFSET(0xC9E1AE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono___c__DisplayClass129_0_TypeDefinitionIndex = 15178;

	class GalleryFishTankMono___c__DisplayClass129_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GalleryFishTankMono* __4__this; // 0x10
		::System::Single currentTime; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS129_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnDrawGizmos_b__0(::System::ValueTuple_5<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Single> B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_5<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS129_0__ONDRAWGIZMOS_B__0_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
