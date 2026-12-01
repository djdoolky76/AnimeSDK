#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/PartialBlurBehaviour_AEHGMMJEKHB.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class PartialBlur; }

#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_BNCNHJMLMPO_OFFSET UNITYSDK_OFFSET(0x1B13F0E0)
#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1B13EEB0)
#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1B140470)
#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1B1404A0)
#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1B13F590)
#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1B140490)
#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1B13F4D0)
#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1B140480)
#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1B13FF50)
#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1B140120)
#define MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B140450)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int PartialBlurBehaviour_TypeDefinitionIndex = 78392;

	class PartialBlurBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::PartialBlurBehaviour_AEHGMMJEKHB _methodParm; // 0x18
		::System::Boolean enabled; // 0x40
		::System::Boolean active_downScaleFactor; // 0x41
		::System::Boolean use_downScaleFactor; // 0x42
		::System::Byte _padding0[0x1];
		::System::Int32 downScaleFactor; // 0x44
		::System::Boolean active_radius; // 0x48
		::System::Boolean use_radius; // 0x49
		::System::Byte _padding1[0x2];
		::System::Single radius; // 0x4C
		::System::Boolean active_standardDeviation; // 0x50
		::System::Boolean use_standardDeviation; // 0x51
		::System::Byte _padding2[0x2];
		::System::Single standardDeviation; // 0x54
		::System::Boolean active_sampleCountMain; // 0x58
		::System::Boolean use_sampleCountMain; // 0x59
		::System::Byte _padding3[0x2];
		::System::Int32 sampleCountMain; // 0x5C
		::System::Boolean active_canBeDisabledByGlobalConfig; // 0x60
		::System::Boolean use_canBeDisabledByGlobalConfig; // 0x61
		::System::Boolean canBeDisabledByGlobalConfig; // 0x62
		::System::Byte _padding4[0x5];
		::UnityEngine::Rendering::Universal::PartialBlur* _PartialBlur; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::PartialBlur* BNCNHJMLMPO(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::PartialBlur*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_PARTIALBLURBEHAVIOUR_BNCNHJMLMPO_OFFSET))(this, JCFHEPFEJIE);
		}
	};
}
