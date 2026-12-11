#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/Image.h"

namespace UnityEngine { class Material; }

#define MIHOYO_HYG_UI_HOLEIMAGE_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x86F6690)
#define MIHOYO_HYG_UI_HOLEIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x86F6620)
#define MIHOYO_HYG_UI_HOLEIMAGE___IFIXBASEPROXY_GETMODIFIEDMATERIAL_OFFSET UNITYSDK_OFFSET(0x86F68F0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int HoleImage_TypeDefinitionIndex = 19079;

	class HoleImage : public ::UnityEngine::UI::Image
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_HOLEIMAGE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Material* GetModifiedMaterial(::UnityEngine::Material* A6EA921AEC4D1F93)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_HOLEIMAGE_GETMODIFIEDMATERIAL_OFFSET))(this, A6EA921AEC4D1F93);
		}

		::UnityEngine::Material* __iFixBaseProxy_GetModifiedMaterial(::UnityEngine::Material* BB578268137759BE)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_HOLEIMAGE___IFIXBASEPROXY_GETMODIFIEDMATERIAL_OFFSET))(this, BB578268137759BE);
		}
	};
}
