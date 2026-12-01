#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoPartySceneObject.h"
#include "unitysdk/RootMotion/Axis.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Rigidbody; }

#define MOLEMOLE_MONOPARTYROTATEOBJ_AWAKE_OFFSET UNITYSDK_OFFSET(0x17267E50)
#define MOLEMOLE_MONOPARTYROTATEOBJ_CALCURROTVALUE_OFFSET UNITYSDK_OFFSET(0x17268140)
#define MOLEMOLE_MONOPARTYROTATEOBJ_CKOIBAFAIDA_OFFSET UNITYSDK_OFFSET(0x172685B0)
#define MOLEMOLE_MONOPARTYROTATEOBJ_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17267FE0)
#define MOLEMOLE_MONOPARTYROTATEOBJ_ONDOUPDATE_OFFSET UNITYSDK_OFFSET(0x172681B0)
#define MOLEMOLE_MONOPARTYROTATEOBJ_SYNCROTATION_OFFSET UNITYSDK_OFFSET(0x17267EA0)
#define MOLEMOLE_MONOPARTYROTATEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17268500)

namespace MoleMole
{
	inline static constexpr unsigned int MonoPartyRotateObj_TypeDefinitionIndex = 76276;

	class MonoPartyRotateObj : public ::MoleMole::MonoPartySceneObject
	{
	public:
		::System::Single rotateSpeedPerS; // 0x38
		::System::Single startRot; // 0x3C
		::RootMotion::Axis rotateAxis; // 0x40
		::UnityEngine::Vector3 AKGLNEIJBMM; // 0x44
		::UnityEngine::Rigidbody* LNJEGIFLAHP; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYROTATEOBJ__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYROTATEOBJ_AWAKE_OFFSET))(this);
		}

		::System::Void SyncRotation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYROTATEOBJ_SYNCROTATION_OFFSET))(this);
		}

		::System::Void Initialize(::System::Boolean DAGAFGGAIDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYROTATEOBJ_INITIALIZE_OFFSET))(this, DAGAFGGAIDC);
		}

		::System::Single CalCurRotValue(::System::UInt32 KJLJJCMPPHP)
		{
			return ((::System::Single(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYROTATEOBJ_CALCURROTVALUE_OFFSET))(this, KJLJJCMPPHP);
		}

		::System::Void OnDoUpdate(::System::UInt32 KJLJJCMPPHP)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYROTATEOBJ_ONDOUPDATE_OFFSET))(this, KJLJJCMPPHP);
		}

		::System::Void CKOIBAFAIDA(::System::UInt32 JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOPARTYROTATEOBJ_CKOIBAFAIDA_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
