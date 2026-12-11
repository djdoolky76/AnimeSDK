#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine::Rendering { class VolumeComponent; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentVolumeProfile___c__15_1_TypeDefinitionIndex = 2181;

	template <typename T>
	class EnvironmentVolumeProfile___c__15_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EnvironmentVolumeProfile___c__15_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Predicate_1<::UnityEngine::Rendering::VolumeComponent*>** StaticGet___9__15_0()
		{
			return (::System::Predicate_1<::UnityEngine::Rendering::VolumeComponent*>**)Il2CppClass::FromTypeDefinitionIndex(EnvironmentVolumeProfile___c__15_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
