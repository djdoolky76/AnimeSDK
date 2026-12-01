#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/NapContactShadowBehaviour_DCGPLEICMNF.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class NapContactShadow; }

#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x17A7FCF0)
#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x17A80ED0)
#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17A80F00)
#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x17A80360)
#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_ILLBOGIICGM_OFFSET UNITYSDK_OFFSET(0x17A7FED0)
#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x17A80EF0)
#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17A802C0)
#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x17A80EE0)
#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17A80A60)
#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x17A80C10)
#define MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x17A80EB0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int NapContactShadowBehaviour_TypeDefinitionIndex = 91697;

	class NapContactShadowBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::NapContactShadowBehaviour_DCGPLEICMNF _methodParm; // 0x18
		::System::Boolean behaviorEnabled; // 0x2C
		::System::Boolean active_enabled; // 0x2D
		::System::Boolean use_enabled; // 0x2E
		::System::Boolean enabled; // 0x2F
		::System::Boolean active_sampleCount; // 0x30
		::System::Boolean use_sampleCount; // 0x31
		::System::Byte _padding0[0x2];
		::System::Int32 sampleCount; // 0x34
		::System::Boolean active_worldSpaceLength; // 0x38
		::System::Boolean use_worldSpaceLength; // 0x39
		::System::Byte _padding1[0x2];
		::System::Single worldSpaceLength; // 0x3C
		::UnityEngine::Rendering::Universal::NapContactShadow* _NapContactShadow; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::NapContactShadow* ILLBOGIICGM(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::NapContactShadow*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_NAPCONTACTSHADOWBEHAVIOUR_ILLBOGIICGM_OFFSET))(this, JCFHEPFEJIE);
		}
	};
}
