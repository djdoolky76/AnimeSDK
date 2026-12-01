#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_AWAKE_OFFSET UNITYSDK_OFFSET(0x17D4E9D0)
#define MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_DHLJAGGLGHA_OFFSET UNITYSDK_OFFSET(0x17D4F5F0)
#define MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_DPJOBIDDIDH_OFFSET UNITYSDK_OFFSET(0x17D4EE80)
#define MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17D4EBF0)
#define MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17D4EAA0)
#define MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x17D4F170)
#define MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x17D4F440)
#define MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x17D4ED40)
#define MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT__CTOR_OFFSET UNITYSDK_OFFSET(0x17D4F5A0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSceneColliderWithBattleUnit_TypeDefinitionIndex = 46595;

	class MonoSceneColliderWithBattleUnit : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Collider* selfCollider; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* HLEEAJDEOJK; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Collider*>* BPDKDKJDCBC; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_ONTRIGGERENTER_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnTriggerExit(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_ONTRIGGEREXIT_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void DPJOBIDDIDH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_DPJOBIDDIDH_OFFSET))(this);
		}

		::System::Void DHLJAGGLGHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCENECOLLIDERWITHBATTLEUNIT_DHLJAGGLGHA_OFFSET))(this);
		}
	};
}
