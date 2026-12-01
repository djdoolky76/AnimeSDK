#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"

class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOINLEVELLOCK_BOEJCHFPGJJ_OFFSET UNITYSDK_OFFSET(0x16E82E50)
#define MOLEMOLE_MONOINLEVELLOCK_DLEGBKFEBJI_OFFSET UNITYSDK_OFFSET(0x16E82B40)
#define MOLEMOLE_MONOINLEVELLOCK_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x16E828C0)
#define MOLEMOLE_MONOINLEVELLOCK_JBCKGIDEKJC_OFFSET UNITYSDK_OFFSET(0x16E82AF0)
#define MOLEMOLE_MONOINLEVELLOCK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16E826B0)
#define MOLEMOLE_MONOINLEVELLOCK_RESET_OFFSET UNITYSDK_OFFSET(0x16E82A20)
#define MOLEMOLE_MONOINLEVELLOCK_SETLOCKFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x16E829D0)
#define MOLEMOLE_MONOINLEVELLOCK_START_OFFSET UNITYSDK_OFFSET(0x16E82470)
#define MOLEMOLE_MONOINLEVELLOCK_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0x16E82940)
#define MOLEMOLE_MONOINLEVELLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x16E82A90)

namespace MoleMole
{
	inline static constexpr unsigned int MonoInlevelLock_TypeDefinitionIndex = 56079;

	class MonoInlevelLock : public ::UnityEngine::MonoBehaviour
	{
	public:
		::NPMDJLIFFLE* LAKIOGFEJND; // 0x18
		::UnityEngine::Transform* CNKGMDGEBKD; // 0x20
		::UnityEngine::GameObject* DKCOFJOMHPH; // 0x28
		::System::Boolean BMFFKONJBNH; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 IMCNFJPALFG; // 0x34
		::UnityEngine::RectTransform* _rectTransformRef; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELLOCK__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELLOCK_START_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELLOCK_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Bounds get_Bounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELLOCK_GET_BOUNDS_OFFSET))(this);
		}

		::System::Void UpdatePosition(::UnityEngine::Vector2 JNEBCFKKGFO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELLOCK_UPDATEPOSITION_OFFSET))(this, JNEBCFKKGFO);
		}

		::System::Void SetLockFollowTarget(::MoleMole::Battle::Entity* HOFECFKCFEI)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELLOCK_SETLOCKFOLLOWTARGET_OFFSET))(this, HOFECFKCFEI);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELLOCK_RESET_OFFSET))(this);
		}

		::System::Void JBCKGIDEKJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELLOCK_JBCKGIDEKJC_OFFSET))(this);
		}

		::System::Boolean BOEJCHFPGJJ(::UnityEngine::Bounds MIJLKKJLKDH, ::UnityEngine::Vector3 FAMGHBDOHFM, ::System::Single GAIBLICHEMB, ::UnityEngine::Vector2& FEIGNLNCJGF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELLOCK_BOEJCHFPGJJ_OFFSET))(this, MIJLKKJLKDH, FAMGHBDOHFM, GAIBLICHEMB, FEIGNLNCJGF);
		}

		::System::Void DLEGBKFEBJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOINLEVELLOCK_DLEGBKFEBJI_OFFSET))(this);
		}
	};
}
