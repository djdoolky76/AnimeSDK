#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG { class GalleryFishTankMono; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS94_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC9DB6F0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS94_0__GETRANDOMAVAILABLEPOINT_B__0_OFFSET UNITYSDK_OFFSET(0xC9E1B70)
#define MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS94_0__GETRANDOMAVAILABLEPOINT_B__1_OFFSET UNITYSDK_OFFSET(0xC9E1C40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono___c__DisplayClass94_0_TypeDefinitionIndex = 15180;

	class GalleryFishTankMono___c__DisplayClass94_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GalleryFishTankMono* __4__this; // 0x10
		::UnityEngine::Vector3 pos; // 0x18
		::UnityEngine::Vector3 target; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS94_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetRandomAvailablePoint_b__0(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS94_0__GETRANDOMAVAILABLEPOINT_B__0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean _GetRandomAvailablePoint_b__1(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO___C__DISPLAYCLASS94_0__GETRANDOMAVAILABLEPOINT_B__1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}
	};
}
