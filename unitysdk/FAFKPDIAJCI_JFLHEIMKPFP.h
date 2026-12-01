#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOMLBMIDILJ.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class ColliderEventDispatcher; }
namespace MoleMole::Battle { class CurveMoveComponent_TriggerConfig_ConfigCollider; }
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Collider; }

#define FAFKPDIAJCI_JFLHEIMKPFP_ANIFNMIDHBK_OFFSET UNITYSDK_OFFSET(0x171B4D30)
#define FAFKPDIAJCI_JFLHEIMKPFP_FLFODDIFECB_OFFSET UNITYSDK_OFFSET(0x171B4E60)
#define FAFKPDIAJCI_JFLHEIMKPFP_GKMNGHKHLFO_OFFSET UNITYSDK_OFFSET(0x171B4F20)
#define FAFKPDIAJCI_JFLHEIMKPFP_IFMCCGCKAKI_OFFSET UNITYSDK_OFFSET(0x171B4AA0)
#define FAFKPDIAJCI_JFLHEIMKPFP_KKFODLPDFMN_OFFSET UNITYSDK_OFFSET(0x171B4FF0)
#define FAFKPDIAJCI_JFLHEIMKPFP_LJECNKNKJKG_OFFSET UNITYSDK_OFFSET(0x171B4A20)
#define FAFKPDIAJCI_JFLHEIMKPFP__CTOR_OFFSET UNITYSDK_OFFSET(0x171B4A10)

inline static constexpr unsigned int FAFKPDIAJCI_JFLHEIMKPFP_TypeDefinitionIndex = 75505;

class FAFKPDIAJCI_JFLHEIMKPFP : public ::System::Object
{
public:
	::System::Action_2<::UnityEngine::Collider*, ::System::Object*>* CHPELNMFFAE; // 0x10
	::MoleMole::Battle::CurveMoveComponent_TriggerConfig_ConfigCollider* HBJOMBHDEDL; // 0x18
	::System::Action_2<::UnityEngine::Collider*, ::System::Object*>* DOPFDEJONOG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP__CTOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* LJECNKNKJKG()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_LJECNKNKJKG_OFFSET))(this);
	}

	::System::Void IFMCCGCKAKI(::System::UInt32 JDJHONKJOHM, ::MoleMole::Battle::CurveMoveComponent_TriggerConfig_ConfigCollider* HCJKLJHPOFG, ::System::Action_2<::UnityEngine::Collider*, ::MoleMole::Battle::Entity*>* FNNHPPHHGND, ::System::Action_2<::UnityEngine::Collider*, ::MoleMole::Battle::Entity*>* EDMFOMPOCOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Battle::CurveMoveComponent_TriggerConfig_ConfigCollider*, ::System::Action_2<::UnityEngine::Collider*, ::MoleMole::Battle::Entity*>*, ::System::Action_2<::UnityEngine::Collider*, ::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_IFMCCGCKAKI_OFFSET))(this, JDJHONKJOHM, HCJKLJHPOFG, FNNHPPHHGND, EDMFOMPOCOO);
	}

	::System::Void ANIFNMIDHBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_ANIFNMIDHBK_OFFSET))(this);
	}

	::System::Void FLFODDIFECB(::MoleMole::Battle::ColliderEventDispatcher* BJAOLGEBLML)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ColliderEventDispatcher*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_FLFODDIFECB_OFFSET))(this, BJAOLGEBLML);
	}

	::System::Void GKMNGHKHLFO(::MOMLBMIDILJ FBKNCIPKEEB)
	{
		return ((::System::Void(*)(::PVOID, ::MOMLBMIDILJ))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_GKMNGHKHLFO_OFFSET))(this, FBKNCIPKEEB);
	}

	::System::Void KKFODLPDFMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_KKFODLPDFMN_OFFSET))(this);
	}
};
