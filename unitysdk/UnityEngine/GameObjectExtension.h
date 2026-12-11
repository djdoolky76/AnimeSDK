#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define UNITYENGINE_GAMEOBJECTEXTENSION_DISABLEALLCHILDRENCOLLIDER_OFFSET UNITYSDK_OFFSET(0x9EF72C0)
#define UNITYENGINE_GAMEOBJECTEXTENSION_ENABLEALLCHILDRENCOLLIDER_OFFSET UNITYSDK_OFFSET(0x9EF6FC0)
#define UNITYENGINE_GAMEOBJECTEXTENSION_REPLACEMATERIALINCHILDREN_OFFSET UNITYSDK_OFFSET(0x9EF7150)
#define UNITYENGINE_GAMEOBJECTEXTENSION_REPLACEMATERIAL_OFFSET UNITYSDK_OFFSET(0x9EF7450)
#define UNITYENGINE_GAMEOBJECTEXTENSION_SETLIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0x9EF77E0)
#define UNITYENGINE_GAMEOBJECTEXTENSION_SETLIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x9EF7920)

namespace UnityEngine
{
	inline static constexpr unsigned int GameObjectExtension_TypeDefinitionIndex = 23344;

	class GameObjectExtension : public ::System::Object
	{
	public:
		static ::System::Void EnableAllChildrenCollider(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECTEXTENSION_ENABLEALLCHILDRENCOLLIDER_OFFSET))(BE688BEEBC74A929);
		}

		static ::System::Void ReplaceMaterialInChildren(::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECTEXTENSION_REPLACEMATERIALINCHILDREN_OFFSET))(BE688BEEBC74A929, B81365029BF3C26C);
		}

		static ::System::Void DisableAllChildrenCollider(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECTEXTENSION_DISABLEALLCHILDRENCOLLIDER_OFFSET))(BE688BEEBC74A929);
		}

		static ::System::Void ReplaceMaterial(::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECTEXTENSION_REPLACEMATERIAL_OFFSET))(BE688BEEBC74A929, B81365029BF3C26C);
		}

		static ::System::Void SetLightWeightActive(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECTEXTENSION_SETLIGHTWEIGHTACTIVE_OFFSET))(BE688BEEBC74A929, A28AE8E25EF04884);
		}

		static ::System::Void SetLightWeightDeactive(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean EE3CDCFABD13A32B)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GAMEOBJECTEXTENSION_SETLIGHTWEIGHTDEACTIVE_OFFSET))(BE688BEEBC74A929, EE3CDCFABD13A32B);
		}
	};
}
