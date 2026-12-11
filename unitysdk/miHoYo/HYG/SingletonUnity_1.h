#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG { template <typename T> class SingletonUnity_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SingletonUnity_1_TypeDefinitionIndex = 27622;

	template <typename T>
	class SingletonUnity_1 : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::SingletonUnity_1<T>** StaticGet_mInstance()
		{
			return (::miHoYo::HYG::SingletonUnity_1<T>**)Il2CppClass::FromTypeDefinitionIndex(SingletonUnity_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Boolean* StaticGet__Exists_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SingletonUnity_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
