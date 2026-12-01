#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Linq/GameObjectExtensions_ChildrenEnumerable.h"

namespace UnityEngine { class GameObject; }

#define UNITY_LINQ_GAMEOBJECTEXTENSIONS_CHILDREN_OFFSET UNITYSDK_OFFSET(0x217E6AC0)
#define UNITY_LINQ_GAMEOBJECTEXTENSIONS_PARENT_OFFSET UNITYSDK_OFFSET(0x217E6880)

namespace Unity::Linq
{
	inline static constexpr unsigned int GameObjectExtensions_TypeDefinitionIndex = 35787;

	class GameObjectExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::GameObject* Parent(::UnityEngine::GameObject* origin)
		{
			return ((::UnityEngine::GameObject*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITY_LINQ_GAMEOBJECTEXTENSIONS_PARENT_OFFSET))(origin);
		}

		static ::Unity::Linq::GameObjectExtensions_ChildrenEnumerable Children(::UnityEngine::GameObject* origin)
		{
			return ((::Unity::Linq::GameObjectExtensions_ChildrenEnumerable(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + UNITY_LINQ_GAMEOBJECTEXTENSIONS_CHILDREN_OFFSET))(origin);
		}
	};
}
