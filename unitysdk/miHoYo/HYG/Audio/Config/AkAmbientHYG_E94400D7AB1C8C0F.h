#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_E94400D7AB1C8C0F_BBAB9A998DBABD60_OFFSET UNITYSDK_OFFSET(0xC8404B0)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC840460)
#define MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC8404A0)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AkAmbientHYG_E94400D7AB1C8C0F_TypeDefinitionIndex = 14511;

	class AkAmbientHYG_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Audio::Config::AkAmbientHYG_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::Audio::Config::AkAmbientHYG_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AkAmbientHYG_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFA88, 2);
		}
		static ::System::Predicate_1<::UnityEngine::Transform*>** StaticGet_FADFC35FDD904196()
		{
			return (::System::Predicate_1<::UnityEngine::Transform*>**)Il2CppClass::FromTypeDefinitionIndex(AkAmbientHYG_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFA90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Boolean BBAB9A998DBABD60(::UnityEngine::Transform* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_AKAMBIENTHYG_E94400D7AB1C8C0F_BBAB9A998DBABD60_OFFSET))(this, E3528DD04464D710);
		}
	};
}
