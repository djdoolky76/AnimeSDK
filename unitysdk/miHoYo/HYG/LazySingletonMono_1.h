#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LazySingletonMono_1_TypeDefinitionIndex = 4212;

	template <typename T>
	class LazySingletonMono_1 : public ::UnityEngine::MonoBehaviour
	{
	public:
		static T* StaticGet__instance()
		{
			return (T*)Il2CppClass::FromTypeDefinitionIndex(LazySingletonMono_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::UnityEngine::GameObject** StaticGet_go()
		{
			return (::UnityEngine::GameObject**)Il2CppClass::FromTypeDefinitionIndex(LazySingletonMono_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
