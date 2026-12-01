#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/LiftGammaGainBehaviour_OKFFPODMKOB.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class LiftGammaGain; }

#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1C4EAC90)
#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1C4EBEE0)
#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1C4EBED0)
#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1C4EB360)
#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_JGHJBHGLFEH_OFFSET UNITYSDK_OFFSET(0x1C4EAEC0)
#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1C4EBEC0)
#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1C4EB2B0)
#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1C4EBEB0)
#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1C4EB910)
#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1C4EBAD0)
#define MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4EBE80)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LiftGammaGainBehaviour_TypeDefinitionIndex = 92246;

	class LiftGammaGainBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::LiftGammaGainBehaviour_OKFFPODMKOB _methodParm; // 0x18
		::System::Boolean enabled; // 0x58
		::System::Boolean active_lift; // 0x59
		::System::Boolean use_lift; // 0x5A
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector4 lift; // 0x5C
		::System::Boolean active_gamma; // 0x6C
		::System::Boolean use_gamma; // 0x6D
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector4 gamma; // 0x70
		::System::Boolean active_gain; // 0x80
		::System::Boolean use_gain; // 0x81
		::System::Byte _padding2[0x2];
		::UnityEngine::Vector4 gain; // 0x84
		::System::Byte _padding3[0x4];
		::UnityEngine::Rendering::Universal::LiftGammaGain* _LiftGammaGain; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::UnityEngine::Rendering::Universal::LiftGammaGain* JGHJBHGLFEH(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::LiftGammaGain*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_JGHJBHGLFEH_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIFTGAMMAGAINBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
