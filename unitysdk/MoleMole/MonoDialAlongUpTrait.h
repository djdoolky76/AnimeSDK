#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoPartySceneObject.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class DialAlongUpTrait; }
namespace UnityEngine { class Rigidbody; }

#define MOLEMOLE_MONODIALALONGUPTRAIT_CKOIBAFAIDA_OFFSET UNITYSDK_OFFSET(0x11881000)
#define MOLEMOLE_MONODIALALONGUPTRAIT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x11880810)
#define MOLEMOLE_MONODIALALONGUPTRAIT_ONDOUPDATE_OFFSET UNITYSDK_OFFSET(0x11880B40)
#define MOLEMOLE_MONODIALALONGUPTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x11880EA0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoDialAlongUpTrait_TypeDefinitionIndex = 92048;

	class MonoDialAlongUpTrait : public ::MoleMole::MonoPartySceneObject
	{
	public:
		::System::Single CAOCADHLMGC; // 0x38
		::System::Single IFMGJNBCJGO; // 0x3C
		::UnityEngine::Vector3 GLBIONKICAH; // 0x40
		::UnityEngine::Quaternion LODNNPEFNBL; // 0x4C
		::System::Byte _padding0[0x4];
		::UnityEngine::Rigidbody* LNJEGIFLAHP; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIALALONGUPTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::MoleMole::Config::DialAlongUpTrait* FGLLCKFGIAJ)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DialAlongUpTrait*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIALALONGUPTRAIT_INITIALIZE_OFFSET))(this, FGLLCKFGIAJ);
		}

		::System::Void OnDoUpdate(::System::UInt32 KJLJJCMPPHP)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIALALONGUPTRAIT_ONDOUPDATE_OFFSET))(this, KJLJJCMPPHP);
		}

		::System::Void CKOIBAFAIDA(::System::UInt32 JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONODIALALONGUPTRAIT_CKOIBAFAIDA_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
