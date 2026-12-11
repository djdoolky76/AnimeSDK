#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class GalleryFishTankMono_Fish; }

#define MIHOYO_HYG_GALLERYFISHTANKMONO_FREESWIMMINGBEHAVIOR_ENTER_OFFSET UNITYSDK_OFFSET(0xC9DEBB0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FREESWIMMINGBEHAVIOR_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC9DEC70)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FREESWIMMINGBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC9DEEA0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FREESWIMMINGBEHAVIOR___IFIXBASEPROXY_ENTER_OFFSET UNITYSDK_OFFSET(0xC9DEEB0)
#define MIHOYO_HYG_GALLERYFISHTANKMONO_FREESWIMMINGBEHAVIOR___IFIXBASEPROXY_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC9DEF70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryFishTankMono_FreeSwimmingBehavior_TypeDefinitionIndex = 15168;

	class GalleryFishTankMono_FreeSwimmingBehavior
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FREESWIMMINGBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void Enter(::miHoYo::HYG::GalleryFishTankMono_Fish* A249A05F15788902)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FREESWIMMINGBEHAVIOR_ENTER_OFFSET))(this, A249A05F15788902);
		}

		::System::Void Execute(::miHoYo::HYG::GalleryFishTankMono_Fish* A249A05F15788902, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FREESWIMMINGBEHAVIOR_EXECUTE_OFFSET))(this, A249A05F15788902, E137857F053F828C);
		}

		::System::Void __iFixBaseProxy_Enter(::miHoYo::HYG::GalleryFishTankMono_Fish* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FREESWIMMINGBEHAVIOR___IFIXBASEPROXY_ENTER_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Execute(::miHoYo::HYG::GalleryFishTankMono_Fish* BB578268137759BE, ::System::Single E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryFishTankMono_Fish*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYFISHTANKMONO_FREESWIMMINGBEHAVIOR___IFIXBASEPROXY_EXECUTE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
