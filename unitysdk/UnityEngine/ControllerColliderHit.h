#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class CharacterController; }
namespace UnityEngine { class Collider; }

#define UNITYENGINE_CONTROLLERCOLLIDERHIT_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x150D8480)
#define UNITYENGINE_CONTROLLERCOLLIDERHIT_GET_MOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0x150D8460)
#define UNITYENGINE_CONTROLLERCOLLIDERHIT_GET_POINT_OFFSET UNITYSDK_OFFSET(0x150D8440)

namespace UnityEngine
{
	inline static constexpr unsigned int ControllerColliderHit_TypeDefinitionIndex = 60430;

	class ControllerColliderHit : public ::System::Object
	{
	public:
		::UnityEngine::CharacterController* m_Controller; // 0x10
		::UnityEngine::Collider* m_Collider; // 0x18
		::UnityEngine::Vector3 m_Point; // 0x20
		::UnityEngine::Vector3 m_Normal; // 0x2C
		::UnityEngine::Vector3 m_MoveDirection; // 0x38
		::System::Single m_MoveLength; // 0x44
		::System::Int32 m_Push; // 0x48

		::UnityEngine::Vector3 get_point()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTROLLERCOLLIDERHIT_GET_POINT_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_moveDirection()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTROLLERCOLLIDERHIT_GET_MOVEDIRECTION_OFFSET))(this);
		}

		::UnityEngine::Collider* get_collider()
		{
			return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTROLLERCOLLIDERHIT_GET_COLLIDER_OFFSET))(this);
		}
	};
}
