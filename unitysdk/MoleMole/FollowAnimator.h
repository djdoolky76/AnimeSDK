#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Animator; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_FOLLOWANIMATOR_SETFOLLOWTARGET_1_OFFSET UNITYSDK_OFFSET(0x13437030)
#define MOLEMOLE_FOLLOWANIMATOR_SETFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x13436FA0)
#define MOLEMOLE_FOLLOWANIMATOR_STARTFOLLOW_OFFSET UNITYSDK_OFFSET(0x13437090)
#define MOLEMOLE_FOLLOWANIMATOR_STOPFOLLOW_OFFSET UNITYSDK_OFFSET(0x134370D0)
#define MOLEMOLE_FOLLOWANIMATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13437110)

namespace MoleMole
{
	inline static constexpr unsigned int FollowAnimator_TypeDefinitionIndex = 73120;

	class FollowAnimator : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::SkinnedMeshRenderer* selfRenderer; // 0x18
		::UnityEngine::Transform* selfRoot; // 0x20
		::UnityEngine::Animator* DJGIDIOMOHA; // 0x28
		::UnityEngine::SkinnedMeshRenderer* EKAKADCBNCK; // 0x30
		::UnityEngine::Transform* EKICLBCJIKL; // 0x38
		::System::Boolean follow; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FOLLOWANIMATOR__CTOR_OFFSET))(this);
		}

		::System::Void SetFollowTarget(::UnityEngine::Animator* ILMBBAJJKMH, ::UnityEngine::SkinnedMeshRenderer* IAGGGPHODLN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_FOLLOWANIMATOR_SETFOLLOWTARGET_OFFSET))(this, ILMBBAJJKMH, IAGGGPHODLN);
		}

		::System::Void SetFollowTarget_1(::UnityEngine::Animator* ILMBBAJJKMH, ::UnityEngine::Transform* KMPIEGKKKJP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_FOLLOWANIMATOR_SETFOLLOWTARGET_1_OFFSET))(this, ILMBBAJJKMH, KMPIEGKKKJP);
		}

		::System::Void StartFollow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FOLLOWANIMATOR_STARTFOLLOW_OFFSET))(this);
		}

		::System::Void StopFollow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FOLLOWANIMATOR_STOPFOLLOW_OFFSET))(this);
		}
	};
}
