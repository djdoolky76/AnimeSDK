#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine::Rendering { class VolumeComponent; }

#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9A842D0)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9A842F0)
#define MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___C__ONENABLE_B__4_0_OFFSET UNITYSDK_OFFSET(0x9A84300)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentVolumeProfile___c_TypeDefinitionIndex = 2180;

	class EnvironmentVolumeProfile___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::UnityEngine::Rendering::VolumeComponent*>** StaticGet___9__4_0()
		{
			return (::System::Predicate_1<::UnityEngine::Rendering::VolumeComponent*>**)Il2CppClass::FromTypeDefinitionIndex(EnvironmentVolumeProfile___c_TypeDefinitionIndex)->GetStaticField(0x8D00, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EnvironmentVolumeProfile___c_TypeDefinitionIndex)->GetStaticField(0x8D08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnEnable_b__4_0(::UnityEngine::Rendering::VolumeComponent* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTVOLUMEPROFILE___C__ONENABLE_B__4_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
