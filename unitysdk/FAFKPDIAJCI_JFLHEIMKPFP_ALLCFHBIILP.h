#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAFKPDIAJCI_JFLHEIMKPFP;
namespace MoleMole::Battle { class ColliderEventDispatcher; }
namespace MoleMole::Battle { class CurveMoveComponent_TriggerConfig_ConfigCollider; }
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Collider; }

#define FAFKPDIAJCI_JFLHEIMKPFP_ALLCFHBIILP_HMBJNCDGGHK_OFFSET UNITYSDK_OFFSET(0x12F46480)
#define FAFKPDIAJCI_JFLHEIMKPFP_ALLCFHBIILP_JPEDCDEGFOF_OFFSET UNITYSDK_OFFSET(0x12F46190)
#define FAFKPDIAJCI_JFLHEIMKPFP_ALLCFHBIILP_NHPBAGIKNFD_OFFSET UNITYSDK_OFFSET(0x12F46510)
#define FAFKPDIAJCI_JFLHEIMKPFP_ALLCFHBIILP__CTOR_OFFSET UNITYSDK_OFFSET(0x12F46180)

inline static constexpr unsigned int FAFKPDIAJCI_JFLHEIMKPFP_ALLCFHBIILP_TypeDefinitionIndex = 75506;

class FAFKPDIAJCI_JFLHEIMKPFP_ALLCFHBIILP : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::System::Action_2<::UnityEngine::Collider*, ::MoleMole::Battle::Entity*>* EDMFOMPOCOO; // 0x18
	::System::Action_2<::UnityEngine::Collider*, ::MoleMole::Battle::Entity*>* FNNHPPHHGND; // 0x20
	::MoleMole::Battle::CurveMoveComponent_TriggerConfig_ConfigCollider* HCJKLJHPOFG; // 0x28
	::FAFKPDIAJCI_JFLHEIMKPFP* FNBOEMNMCMG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_ALLCFHBIILP__CTOR_OFFSET))(this);
	}

	::System::Void JPEDCDEGFOF(::MoleMole::Battle::ColliderEventDispatcher* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ColliderEventDispatcher*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_ALLCFHBIILP_JPEDCDEGFOF_OFFSET))(this, ECPAKIFJBGP);
	}

	::System::Void HMBJNCDGGHK(::UnityEngine::Collider* ECPAKIFJBGP, ::System::Object* JBBKMHIFDNJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_ALLCFHBIILP_HMBJNCDGGHK_OFFSET))(this, ECPAKIFJBGP, JBBKMHIFDNJ);
	}

	::System::Void NHPBAGIKNFD(::UnityEngine::Collider* ECPAKIFJBGP, ::System::Object* JBBKMHIFDNJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_JFLHEIMKPFP_ALLCFHBIILP_NHPBAGIKNFD_OFFSET))(this, ECPAKIFJBGP, JBBKMHIFDNJ);
	}
};
