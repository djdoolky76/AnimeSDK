#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ParadoxNotion/CollisionTypes.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/ParadoxNotion/EventData_1.h"

namespace NodeCanvas::Framework { template <typename T> class BBParameter_1; }
namespace System { class String; }
namespace UnityEngine { class Collision2D; }
namespace UnityEngine { class GameObject; }

#define NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_GET_INFO_OFFSET UNITYSDK_OFFSET(0x20188AD0)
#define NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_ONCHECK_OFFSET UNITYSDK_OFFSET(0x20188B80)
#define NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_ONCOLLISIONENTER2D_OFFSET UNITYSDK_OFFSET(0x20188EC0)
#define NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_ONCOLLISIONEXIT2D_OFFSET UNITYSDK_OFFSET(0x20189230)
#define NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20188D30)
#define NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20188BA0)
#define NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY__CTOR_OFFSET UNITYSDK_OFFSET(0x201893E0)

namespace NodeCanvas::Tasks::Conditions
{
	inline static constexpr unsigned int CheckCollision2D_Rigidbody_TypeDefinitionIndex = 31464;

	class CheckCollision2D_Rigidbody
	{
	public:
		::NodeCanvas::Framework::BBParameter_1<::UnityEngine::Vector3>* saveContactNormal; // 0x60
		::System::String* objectTag; // 0x68
		::NodeCanvas::Framework::BBParameter_1<::UnityEngine::Vector3>* saveContactPoint; // 0x70
		::NodeCanvas::Framework::BBParameter_1<::UnityEngine::GameObject*>* saveGameObjectAs; // 0x78
		::ParadoxNotion::CollisionTypes checkType; // 0x80
		::System::Boolean specifiedTagOnly; // 0x84
		::System::Boolean stay; // 0x85

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY__CTOR_OFFSET))(this);
		}

		::System::String* get_info()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_GET_INFO_OFFSET))(this);
		}

		::System::Boolean OnCheck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_ONCHECK_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnCollisionEnter2D(::ParadoxNotion::EventData_1<::UnityEngine::Collision2D*> data)
		{
			return ((::System::Void(*)(::PVOID, ::ParadoxNotion::EventData_1<::UnityEngine::Collision2D*>))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_ONCOLLISIONENTER2D_OFFSET))(this, data);
		}

		::System::Void OnCollisionExit2D(::ParadoxNotion::EventData_1<::UnityEngine::Collision2D*> data)
		{
			return ((::System::Void(*)(::PVOID, ::ParadoxNotion::EventData_1<::UnityEngine::Collision2D*>))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CHECKCOLLISION2D_RIGIDBODY_ONCOLLISIONEXIT2D_OFFSET))(this, data);
		}
	};
}
