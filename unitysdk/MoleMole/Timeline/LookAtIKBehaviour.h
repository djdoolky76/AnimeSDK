#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/TimeLinePlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace RootMotion::FinalIK { class LookAtIK; }
namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1B13D320)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1B13C7B0)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1B13D330)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1B13D4B0)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_IPNFFDJKIOE_OFFSET UNITYSDK_OFFSET(0x1B13D350)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1B13D4A0)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_NOPFDOPBNNM_OFFSET UNITYSDK_OFFSET(0x1B13C980)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1B13CE70)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1B13CEB0)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1B13D340)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1B13CC90)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1B13D090)
#define MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B13D300)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LookAtIKBehaviour_TypeDefinitionIndex = 75931;

	class LookAtIKBehaviour : public ::MoleMole::Timeline::TimeLinePlayableBehaviour
	{
	public:
		::System::Boolean enabled; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single weight; // 0x1C
		::System::Single bodyWeight; // 0x20
		::System::Single headWeight; // 0x24
		::System::Single eyesWeight; // 0x28
		::System::Boolean CloseUpdate; // 0x2C
		::System::Byte _padding1[0x3];
		::RootMotion::FinalIK::LookAtIK* _lookAtIK; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_ONENABLE_OFFSET))(this);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_ALNPHNFEABH_OFFSET))(this);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void IPNFFDJKIOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_IPNFFDJKIOE_OFFSET))(this);
		}

		::RootMotion::FinalIK::LookAtIK* NOPFDOPBNNM(::System::Object* JCFHEPFEJIE)
		{
			return ((::RootMotion::FinalIK::LookAtIK*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_NOPFDOPBNNM_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATIKBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
