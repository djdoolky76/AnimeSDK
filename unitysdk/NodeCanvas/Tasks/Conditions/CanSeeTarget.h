#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NodeCanvas::Framework { template <typename T> class BBParameter_1; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define NODECANVAS_TASKS_CONDITIONS_CANSEETARGET_GET_INFO_OFFSET UNITYSDK_OFFSET(0x206193A0)
#define NODECANVAS_TASKS_CONDITIONS_CANSEETARGET_ONCHECK_OFFSET UNITYSDK_OFFSET(0x206193E0)
#define NODECANVAS_TASKS_CONDITIONS_CANSEETARGET_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x20619B70)
#define NODECANVAS_TASKS_CONDITIONS_CANSEETARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x2061A4D0)

namespace NodeCanvas::Tasks::Conditions
{
	inline static constexpr unsigned int CanSeeTarget_TypeDefinitionIndex = 30253;

	class CanSeeTarget
	{
	public:
		::NodeCanvas::Framework::BBParameter_1<::System::Single>* awarnessDistance; // 0x60
		::NodeCanvas::Framework::BBParameter_1<::UnityEngine::GameObject*>* target; // 0x68
		::NodeCanvas::Framework::BBParameter_1<::System::Single>* viewAngle; // 0x70
		::NodeCanvas::Framework::BBParameter_1<::System::Single>* maxDistance; // 0x78
		::UnityEngine::Vector3 offset; // 0x80
		::UnityEngine::RaycastHit hit; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CANSEETARGET__CTOR_OFFSET))(this);
		}

		::System::String* get_info()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CANSEETARGET_GET_INFO_OFFSET))(this);
		}

		::System::Boolean OnCheck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CANSEETARGET_ONCHECK_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODECANVAS_TASKS_CONDITIONS_CANSEETARGET_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
