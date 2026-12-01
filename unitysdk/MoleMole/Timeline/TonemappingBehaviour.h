#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/MoleMole/Timeline/TonemappingBehaviour_NIAHDILGEBF.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/TonemappingMode.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class Tonemapping; }

#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1C505A00)
#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1C507160)
#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1C507170)
#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1C506170)
#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1C507140)
#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1C506080)
#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1C507150)
#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_PLDLPMOIELO_OFFSET UNITYSDK_OFFSET(0x1C505C90)
#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1C506B60)
#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1C506D70)
#define MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C507110)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int TonemappingBehaviour_TypeDefinitionIndex = 63147;

	class TonemappingBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::TonemappingBehaviour_NIAHDILGEBF _methodParm; // 0x18
		::System::Boolean enabled; // 0x54
		::System::Boolean active_mode; // 0x55
		::System::Boolean use_mode; // 0x56
		::System::Byte _padding0[0x1];
		::UnityEngine::NAPRenderPipeline0::TonemappingMode mode; // 0x58
		::System::Boolean active_toeStrength; // 0x5C
		::System::Boolean use_toeStrength; // 0x5D
		::System::Byte _padding1[0x2];
		::System::Single toeStrength; // 0x60
		::System::Boolean active_toeLength; // 0x64
		::System::Boolean use_toeLength; // 0x65
		::System::Byte _padding2[0x2];
		::System::Single toeLength; // 0x68
		::System::Boolean active_shoulderStrength; // 0x6C
		::System::Boolean use_shoulderStrength; // 0x6D
		::System::Byte _padding3[0x2];
		::System::Single shoulderStrength; // 0x70
		::System::Boolean active_shoulderLength; // 0x74
		::System::Boolean use_shoulderLength; // 0x75
		::System::Byte _padding4[0x2];
		::System::Single shoulderLength; // 0x78
		::System::Boolean active_shoulderAngle; // 0x7C
		::System::Boolean use_shoulderAngle; // 0x7D
		::System::Byte _padding5[0x2];
		::System::Single shoulderAngle; // 0x80
		::System::Boolean active_customGamma; // 0x84
		::System::Boolean use_customGamma; // 0x85
		::System::Byte _padding6[0x2];
		::System::Single customGamma; // 0x88
		::System::Byte _padding7[0x4];
		::UnityEngine::Rendering::Universal::Tonemapping* _Tonemapping; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::Tonemapping* PLDLPMOIELO(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::Tonemapping*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TONEMAPPINGBEHAVIOUR_PLDLPMOIELO_OFFSET))(this, JCFHEPFEJIE);
		}
	};
}
