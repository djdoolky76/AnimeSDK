#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoLevelTriggerAction_ActionSettings.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Collision; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOLEVELTRIGGERACTION_ENJCADOLHOI_OFFSET UNITYSDK_OFFSET(0x17266DE0)
#define MOLEMOLE_MONOLEVELTRIGGERACTION_KDDMFADJDCK_OFFSET UNITYSDK_OFFSET(0x17266F40)
#define MOLEMOLE_MONOLEVELTRIGGERACTION_MDBPPDPNHFB_OFFSET UNITYSDK_OFFSET(0x17267390)
#define MOLEMOLE_MONOLEVELTRIGGERACTION_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0x17267020)
#define MOLEMOLE_MONOLEVELTRIGGERACTION_ONCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0x17267090)
#define MOLEMOLE_MONOLEVELTRIGGERACTION_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17267100)
#define MOLEMOLE_MONOLEVELTRIGGERACTION_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x17266D70)
#define MOLEMOLE_MONOLEVELTRIGGERACTION_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x17266ED0)
#define MOLEMOLE_MONOLEVELTRIGGERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x17267140)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLevelTriggerAction_TypeDefinitionIndex = 76279;

	class MonoLevelTriggerAction : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::LayerMask m_LayerMask; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* m_WithTag; // 0x20
		::System::String* m_WithoutTag; // 0x28
		::System::Int32 m_SkipFirst; // 0x30
		::System::Boolean m_Repeating; // 0x34
		::System::Byte _padding1[0x3];
		::MoleMole::MonoLevelTriggerAction_ActionSettings m_OnObjectEnter; // 0x38
		::MoleMole::MonoLevelTriggerAction_ActionSettings m_OnObjectExit; // 0x60
		::System::Collections::Generic::HashSet_1<::UnityEngine::GameObject*>* CLHCBDJKOBF; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION__CTOR_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION_ONTRIGGERENTER_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnTriggerExit(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION_ONTRIGGEREXIT_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnCollisionEnter(::UnityEngine::Collision* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION_ONCOLLISIONENTER_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnCollisionExit(::UnityEngine::Collision* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION_ONCOLLISIONEXIT_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION_ONENABLE_OFFSET))(this);
		}

		::System::Boolean MDBPPDPNHFB(::UnityEngine::GameObject* AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION_MDBPPDPNHFB_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void ENJCADOLHOI(::UnityEngine::GameObject* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION_ENJCADOLHOI_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void KDDMFADJDCK(::UnityEngine::GameObject* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLEVELTRIGGERACTION_KDDMFADJDCK_OFFSET))(this, AKKLNKEOECJ);
		}
	};
}
