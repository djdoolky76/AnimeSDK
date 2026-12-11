#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/Mask.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Camera; }

#define MIHOYO_HYG_UI_HOLEMASK_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0xC5B24C0)
#define MIHOYO_HYG_UI_HOLEMASK__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B26A0)
#define MIHOYO_HYG_UI_HOLEMASK___IFIXBASEPROXY_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0xC5B24B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int HoleMask_TypeDefinitionIndex = 13321;

	class HoleMask : public ::UnityEngine::UI::Mask
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_HOLEMASK__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_IsRaycastLocationValid(::UnityEngine::Vector2 BB578268137759BE, ::UnityEngine::Camera* E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_HOLEMASK___IFIXBASEPROXY_ISRAYCASTLOCATIONVALID_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean IsRaycastLocationValid(::UnityEngine::Vector2 E30647135DF02766, ::UnityEngine::Camera* FAE959C3F6B26E81)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_HOLEMASK_ISRAYCASTLOCATIONVALID_OFFSET))(this, E30647135DF02766, FAE959C3F6B26E81);
		}
	};
}
