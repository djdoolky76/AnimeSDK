#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_TRANSPARENTWALLCTRL_E94400D7AB1C8C0F_FDEF020549BD6E96_OFFSET UNITYSDK_OFFSET(0xC575880)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC575830)
#define MIHOYO_HYG_TRANSPARENTWALLCTRL_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC575870)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TransparentWallCtrl_E94400D7AB1C8C0F_TypeDefinitionIndex = 13215;

	class TransparentWallCtrl_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Action_1<::UnityEngine::GameObject*>** StaticGet_EFC3298D4B55B185()
		{
			return (::System::Action_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(TransparentWallCtrl_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF668, 2);
		}
		static ::miHoYo::HYG::TransparentWallCtrl_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::TransparentWallCtrl_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(TransparentWallCtrl_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF670, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void FDEF020549BD6E96(::UnityEngine::GameObject* B3BF454C90EFA047)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRANSPARENTWALLCTRL_E94400D7AB1C8C0F_FDEF020549BD6E96_OFFSET))(this, B3BF454C90EFA047);
		}
	};
}
