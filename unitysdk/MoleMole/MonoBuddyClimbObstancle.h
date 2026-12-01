#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Rigidbody; }

#define MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_DCEKGHJCNMC_OFFSET UNITYSDK_OFFSET(0x1187FE10)
#define MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_FANLHEAMKDN_OFFSET UNITYSDK_OFFSET(0x11880400)
#define MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_OCMJHMOKJAE_OFFSET UNITYSDK_OFFSET(0x11880650)
#define MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1187F500)
#define MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1187F3B0)
#define MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1187F650)
#define MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_PEFGHIIGIMP_OFFSET UNITYSDK_OFFSET(0x11880320)
#define MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_START_OFFSET UNITYSDK_OFFSET(0x1187F240)
#define MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE__CTOR_OFFSET UNITYSDK_OFFSET(0x11880770)

namespace MoleMole
{
	inline static constexpr unsigned int MonoBuddyClimbObstancle_TypeDefinitionIndex = 78622;

	class MonoBuddyClimbObstancle : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single rayLength; // 0x18
		::System::Single stepHeight; // 0x1C
		::System::Single stepLow; // 0x20
		::System::Single stepSpeed; // 0x24
		::System::Single climbTimer; // 0x28
		::UnityEngine::LayerMask BHCLJOJLOGO; // 0x2C
		::Il2CppArray<::UnityEngine::RaycastHit>* BHJFEKBNFCG; // 0x30
		::System::Boolean LECONFIMCBD; // 0x38
		::System::Byte _padding0[0x7];
		::MoleMole::Battle::Entity* EEBGKEBJIOD; // 0x40
		::System::Single JCNPBHNNIJB; // 0x48
		::System::Single FLMBJEFPJAE; // 0x4C
		::System::Single PJDMJBNKBEF; // 0x50
		::System::Boolean isOpen; // 0x54
		::System::Byte _padding1[0x3];
		::UnityEngine::Rigidbody* LNJEGIFLAHP; // 0x58
		::System::Single KLNGFBPGJKF; // 0x60
		::System::Single APAKAGALJJD; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_START_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnFixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_ONFIXEDUPDATE_OFFSET))(this);
		}

		::System::Void PEFGHIIGIMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_PEFGHIIGIMP_OFFSET))(this);
		}

		::System::Void FANLHEAMKDN(::System::Single MKGFMOECJJN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_FANLHEAMKDN_OFFSET))(this, MKGFMOECJJN);
		}

		::System::Void OCMJHMOKJAE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_OCMJHMOKJAE_OFFSET))(this);
		}

		::System::Void DCEKGHJCNMC(::UnityEngine::Vector3 APFKCHEBJNC, ::UnityEngine::Vector3 FIHBHNLMACH, ::System::Single& OBLDPCBHCMG, ::UnityEngine::BoxCollider*& EAFIKMAOKHK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single&, ::UnityEngine::BoxCollider*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUDDYCLIMBOBSTANCLE_DCEKGHJCNMC_OFFSET))(this, APFKCHEBJNC, FIHBHNLMACH, OBLDPCBHCMG, EAFIKMAOKHK);
		}
	};
}
