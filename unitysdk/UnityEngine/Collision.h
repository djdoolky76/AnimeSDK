#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ContactPair.h"
#include "unitysdk/UnityEngine/ContactPairHeader.h"
#include "unitysdk/UnityEngine/ContactPoint.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Collider; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }

#define UNITYENGINE_COLLISION_GET_BODY_OFFSET UNITYSDK_OFFSET(0x150D8280)
#define UNITYENGINE_COLLISION_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x150D83F0)
#define UNITYENGINE_COLLISION_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x150D82C0)
#define UNITYENGINE_COLLISION_GET_RELATIVEVELOCITY_OFFSET UNITYSDK_OFFSET(0x150D8230)
#define UNITYENGINE_COLLISION_REUSE_OFFSET UNITYSDK_OFFSET(0x150D5D50)
#define UNITYENGINE_COLLISION_SET_FLIPPED_OFFSET UNITYSDK_OFFSET(0x150D5D90)
#define UNITYENGINE_COLLISION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150D2460)
#define UNITYENGINE_COLLISION__CTOR_OFFSET UNITYSDK_OFFSET(0x150D5DA0)

namespace UnityEngine
{
	inline static constexpr unsigned int Collision_TypeDefinitionIndex = 60429;

	class Collision : public ::System::Object
	{
	public:
		::UnityEngine::ContactPairHeader m_Header; // 0x10
		::UnityEngine::ContactPair m_Pair; // 0x38
		::System::Boolean m_Flipped; // 0x60
		::System::Byte _padding0[0x7];
		::Il2CppArray<::UnityEngine::ContactPoint>* m_LegacyContacts; // 0x68

		::System::Void _ctor(::UnityEngine::ContactPairHeader& B22A9B375458F451, ::UnityEngine::ContactPair& B5F796F7A9D66D82, ::System::Boolean AEAB0E6F2DE4B78A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ContactPairHeader&, ::UnityEngine::ContactPair&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_COLLISION__CTOR_OFFSET))(this, B22A9B375458F451, B5F796F7A9D66D82, AEAB0E6F2DE4B78A);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COLLISION__CTOR_1_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_relativeVelocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COLLISION_GET_RELATIVEVELOCITY_OFFSET))(this);
		}

		::System::Void set_Flipped(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_COLLISION_SET_FLIPPED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Component* get_body()
		{
			return ((::UnityEngine::Component*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COLLISION_GET_BODY_OFFSET))(this);
		}

		::System::Void Reuse(::UnityEngine::ContactPairHeader& B22A9B375458F451, ::UnityEngine::ContactPair& B5F796F7A9D66D82)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ContactPairHeader&, ::UnityEngine::ContactPair&))((::PBYTE)hIl2Cpp + UNITYENGINE_COLLISION_REUSE_OFFSET))(this, B22A9B375458F451, B5F796F7A9D66D82);
		}

		::UnityEngine::GameObject* get_gameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COLLISION_GET_GAMEOBJECT_OFFSET))(this);
		}

		::UnityEngine::Collider* get_collider()
		{
			return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_COLLISION_GET_COLLIDER_OFFSET))(this);
		}
	};
}
