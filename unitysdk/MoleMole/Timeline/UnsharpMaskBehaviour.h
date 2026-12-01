#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/MoleMole/Timeline/UnsharpMaskBehaviour_OJNJFKEJMNI.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class UnsharpMask; }

#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1AD896B0)
#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1AD8ADE0)
#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_DNHACPICICA_OFFSET UNITYSDK_OFFSET(0x1AD89900)
#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1AD8AE10)
#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1AD89DC0)
#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1AD8ADF0)
#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1AD89CF0)
#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1AD8AE00)
#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1AD8A870)
#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1AD8AA50)
#define MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD8ADC0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int UnsharpMaskBehaviour_TypeDefinitionIndex = 73228;

	class UnsharpMaskBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::UnsharpMaskBehaviour_OJNJFKEJMNI _methodParm; // 0x18
		::System::Boolean enabled; // 0x40
		::System::Boolean active_enable; // 0x41
		::System::Boolean use_enable; // 0x42
		::System::Boolean enable; // 0x43
		::System::Boolean active_radius; // 0x44
		::System::Boolean use_radius; // 0x45
		::System::Byte _padding0[0x2];
		::System::Single radius; // 0x48
		::System::Boolean active_amount; // 0x4C
		::System::Boolean use_amount; // 0x4D
		::System::Byte _padding1[0x2];
		::System::Single amount; // 0x50
		::System::Boolean active_sampleCount; // 0x54
		::System::Boolean use_sampleCount; // 0x55
		::System::Byte _padding2[0x2];
		::System::Int32 sampleCount; // 0x58
		::System::Boolean active_threshold; // 0x5C
		::System::Boolean use_threshold; // 0x5D
		::System::Byte _padding3[0x2];
		::System::Single threshold; // 0x60
		::System::Boolean active_debugMode; // 0x64
		::System::Boolean use_debugMode; // 0x65
		::System::Boolean debugMode; // 0x66
		::System::Byte _padding4[0x1];
		::UnityEngine::Rendering::Universal::UnsharpMask* _UnsharpMask; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::UnsharpMask* DNHACPICICA(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::UnsharpMask*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_DNHACPICICA_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_UNSHARPMASKBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
