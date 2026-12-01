#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/TimeLinePlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace RootMotion::FinalIK { class AimIK; }
namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x14815750)
#define MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x14816140)
#define MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x14816120)
#define MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x14816130)
#define MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_NGPPDOMPDIP_OFFSET UNITYSDK_OFFSET(0x14815910)
#define MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x14815DE0)
#define MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x14816110)
#define MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x14815C20)
#define MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x14815FA0)
#define MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x148160F0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int AimIKBehaviour_TypeDefinitionIndex = 68870;

	class AimIKBehaviour : public ::MoleMole::Timeline::TimeLinePlayableBehaviour
	{
	public:
		::System::Boolean enabled; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single weight; // 0x1C
		::RootMotion::FinalIK::AimIK* _aimIK; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::RootMotion::FinalIK::AimIK* NGPPDOMPDIP(::System::Object* JCFHEPFEJIE)
		{
			return ((::RootMotion::FinalIK::AimIK*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_NGPPDOMPDIP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AIMIKBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
