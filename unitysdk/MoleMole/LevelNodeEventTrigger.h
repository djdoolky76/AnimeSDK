#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Foundation { template <typename T> class CustomEventAction_1; }
namespace MoleMole { class LevelTriggerShapParam; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_LEVELNODEEVENTTRIGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x14F03770)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_BFBHNKBLEIO_OFFSET UNITYSDK_OFFSET(0x14F045B0)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_CHECKENTERTRIGGER_OFFSET UNITYSDK_OFFSET(0x14F058D0)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_CHECKEXITTRIGGER_OFFSET UNITYSDK_OFFSET(0x14F05830)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_CONFIGCOLLIDER_OFFSET UNITYSDK_OFFSET(0x14F04A70)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_GET_ENABLESTATE_OFFSET UNITYSDK_OFFSET(0x14F048E0)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_LHDONKPBNBJ_OFFSET UNITYSDK_OFFSET(0x14F059C0)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F03B70)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14F03920)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x14F05660)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x14F05740)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_PIIGFFBPBGH_OFFSET UNITYSDK_OFFSET(0x14F04280)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_SET_ENABLESTATE_OFFSET UNITYSDK_OFFSET(0x14F048F0)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x14F03DE0)
#define MOLEMOLE_LEVELNODEEVENTTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F05960)

namespace MoleMole
{
	inline static constexpr unsigned int LevelNodeEventTrigger_TypeDefinitionIndex = 46506;

	class LevelNodeEventTrigger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Collider* FNEHBBGEBKO; // 0x18
		::System::Boolean CHADMPPJBFL; // 0x20
		::System::Byte _padding0[0x7];
		::UnityEngine::Transform* FJKLBNHCIDA; // 0x28
		::System::Boolean enableAvatar; // 0x30
		::System::Boolean enableMonster; // 0x31
		::System::Byte _padding1[0x6];
		::System::Collections::Generic::List_1<::System::String*>* enableGameplayTags; // 0x38
		::Foundation::CustomEventAction_1<::MoleMole::Battle::Entity*>* TriggerEnterDelegate; // 0x40
		::Foundation::CustomEventAction_1<::MoleMole::Battle::Entity*>* TriggerStayDelegate; // 0x48
		::Foundation::CustomEventAction_1<::MoleMole::Battle::Entity*>* TriggerExitDelegate; // 0x50
		::System::Single stayTickInterval; // 0x58
		::System::Single JHPKOHGEHFO; // 0x5C
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* AJOCKMMOMAK; // 0x60
		::System::Collections::Generic::Queue_1<::UnityEngine::Collider*>* LADLCGDJHGH; // 0x68
		::System::Collections::Generic::HashSet_1<::System::Int32>* MAJDAOEBKPH; // 0x70
		::System::Collections::Generic::Queue_1<::UnityEngine::Collider*>* EPMKEPMDAOG; // 0x78
		::System::Collections::Generic::HashSet_1<::System::Int32>* AJCFHCMDIKF; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_UPDATE_OFFSET))(this);
		}

		::System::Boolean get_EnableState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_GET_ENABLESTATE_OFFSET))(this);
		}

		::System::Void set_EnableState(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_SET_ENABLESTATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void ConfigCollider(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 FPKAHLPGPBG, ::MoleMole::LevelTriggerShapParam* DFAEJKIBHIJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::LevelTriggerShapParam*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_CONFIGCOLLIDER_OFFSET))(this, LHCBBLIBCLL, FPKAHLPGPBG, DFAEJKIBHIJ);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_ONTRIGGERENTER_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnTriggerExit(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_ONTRIGGEREXIT_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Boolean CheckExitTrigger(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_CHECKEXITTRIGGER_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Boolean CheckEnterTrigger(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_CHECKENTERTRIGGER_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Void BFBHNKBLEIO(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_BFBHNKBLEIO_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void PIIGFFBPBGH(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_PIIGFFBPBGH_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Boolean LHDONKPBNBJ(::MoleMole::Battle::Entity* IIEKNHJHMDC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELNODEEVENTTRIGGER_LHDONKPBNBJ_OFFSET))(this, IIEKNHJHMDC);
		}
	};
}
