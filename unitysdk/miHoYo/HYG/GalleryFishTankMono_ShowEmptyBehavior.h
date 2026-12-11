#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class GalleryFishTankMono_Fish; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO_SHOWEMPTYBEHAVIOR_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC9DD6F0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_SHOWEMPTYBEHAVIOR_EXIT_OFFSET UNITYSDK_OFFSET(0xC9DD820)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_SHOWEMPTYBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC9DD6E0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_SHOWEMPTYBEHAVIOR___IFIXBASEPROXY_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC9DD8C0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_SHOWEMPTYBEHAVIOR___IFIXBASEPROXY_EXIT_OFFSET UNITYSDK_OFFSET(0xC9DD8D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono_ShowEmptyBehavior_TypeDefinitionIndex = 15165;

	class GalleryFishTankMono_ShowEmptyBehavior
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_SHOWEMPTYBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void Execute(::miHoYo::HYG::GalleryFishTankMono_Fish* A249A05F15788902, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_SHOWEMPTYBEHAVIOR_EXECUTE_OFFSET))(this, A249A05F15788902, E137857F053F828C);
		}

		::System::Void Exit(::miHoYo::HYG::GalleryFishTankMono_Fish* A249A05F15788902)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_SHOWEMPTYBEHAVIOR_EXIT_OFFSET))(this, A249A05F15788902);
		}

		::System::Void __iFixBaseProxy_Execute(::miHoYo::HYG::GalleryFishTankMono_Fish* BB578268137759BE, ::System::Single E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_SHOWEMPTYBEHAVIOR___IFIXBASEPROXY_EXECUTE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_Exit(::miHoYo::HYG::GalleryFishTankMono_Fish* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_SHOWEMPTYBEHAVIOR___IFIXBASEPROXY_EXIT_OFFSET))(this, BB578268137759BE);
		}
	};
}
