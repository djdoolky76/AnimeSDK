#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG { class GalleryFishTankMono_Fish; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO___C__ATTRACTEDBYPLAYERENTITY_B__57_0_OFFSET UNITYSDK_OFFSET(0xC9E1AB0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC9E1A60)
#define MIHOYO_HYG_GALLERYFISHTANKMONO___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC9E1AA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono___c_TypeDefinitionIndex = 15177;

	class GalleryFishTankMono___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__57_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono___c_TypeDefinitionIndex)->GetStaticField(0xFF48, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GalleryFishTankMono___c_TypeDefinitionIndex)->GetStaticField(0xFF50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _AttractedByPlayerEntity_b__57_0(::miHoYo::HYG::GalleryFishTankMono_Fish* A249A05F15788902)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO___C__ATTRACTEDBYPLAYERENTITY_B__57_0_OFFSET))(this, A249A05F15788902);
		}
	};
}
