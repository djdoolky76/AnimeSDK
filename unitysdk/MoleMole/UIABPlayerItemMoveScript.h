#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DDE7880)
#define MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_ISMOVING_OFFSET UNITYSDK_OFFSET(0x1DDE7C90)
#define MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_RESETPOSITION_OFFSET UNITYSDK_OFFSET(0x1DDE7910)
#define MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_SETTARGETPOS_OFFSET UNITYSDK_OFFSET(0x1DDE7B70)
#define MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_STARTMOVE_OFFSET UNITYSDK_OFFSET(0x1DDE7C50)
#define MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_STOPMOVE_OFFSET UNITYSDK_OFFSET(0x1DDE7CD0)
#define MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_TICK_OFFSET UNITYSDK_OFFSET(0x1DDE7980)
#define MOLEMOLE_UIABPLAYERITEMMOVESCRIPT__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDE7D20)

namespace MoleMole
{
	inline static constexpr unsigned int UIABPlayerItemMoveScript_TypeDefinitionIndex = 52415;

	class UIABPlayerItemMoveScript : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single duration; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* YAnim; // 0x20
		::UnityEngine::AnimationCurve* XAnim; // 0x28
		::UnityEngine::Vector3 JGJLGOODFNJ; // 0x30
		::System::Single LMEIBIEJJFK; // 0x3C
		::UnityEngine::Vector3 OBEOOAFENKH; // 0x40
		::UnityEngine::Vector3 HHMGDPLPDOE; // 0x4C
		::System::Boolean IBMIOKNHCJF; // 0x58
		::System::Boolean IHDCNKPNDDG; // 0x59

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABPLAYERITEMMOVESCRIPT__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_AWAKE_OFFSET))(this);
		}

		::System::Void ResetPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_RESETPOSITION_OFFSET))(this);
		}

		::System::Boolean Tick(::System::Single JIFKLPMPILA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_TICK_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void SetTargetPos(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Boolean BLOHDOHCJAN, ::System::Boolean IBMIOKNHCJF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_SETTARGETPOS_OFFSET))(this, FAMHCMKDHNF, BLOHDOHCJAN, IBMIOKNHCJF);
		}

		::System::Void StartMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_STARTMOVE_OFFSET))(this);
		}

		::System::Boolean IsMoving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_ISMOVING_OFFSET))(this);
		}

		::System::Void StopMove()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIABPLAYERITEMMOVESCRIPT_STOPMOVE_OFFSET))(this);
		}
	};
}
