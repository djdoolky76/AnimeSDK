#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/GaussianBlurBehaviour_BIODBECCJPI.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering::Universal { class GaussianBlur; }

#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x17D70530)
#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x17D71E80)
#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_EMKCMMLFIIM_OFFSET UNITYSDK_OFFSET(0x17D707B0)
#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17D71E60)
#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x17D70C80)
#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x17D71E90)
#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17D70BA0)
#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x17D71E70)
#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17D71890)
#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x17D71A90)
#define MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x17D71E30)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int GaussianBlurBehaviour_TypeDefinitionIndex = 50778;

	class GaussianBlurBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::GaussianBlurBehaviour_BIODBECCJPI _methodParm; // 0x18
		::System::Boolean enabled; // 0x50
		::System::Boolean active_downSample; // 0x51
		::System::Boolean use_downSample; // 0x52
		::System::Byte _padding0[0x1];
		::System::Int32 downSample; // 0x54
		::System::Boolean active_radius; // 0x58
		::System::Boolean use_radius; // 0x59
		::System::Byte _padding1[0x2];
		::System::Single radius; // 0x5C
		::System::Boolean active_mask; // 0x60
		::System::Boolean use_mask; // 0x61
		::System::Byte _padding2[0x6];
		::UnityEngine::Texture* mask; // 0x68
		::System::Boolean active_maskTiling; // 0x70
		::System::Boolean use_maskTiling; // 0x71
		::System::Byte _padding3[0x2];
		::System::Single maskTiling; // 0x74
		::System::Boolean active_maskRotation; // 0x78
		::System::Boolean use_maskRotation; // 0x79
		::System::Byte _padding4[0x2];
		::System::Single maskRotation; // 0x7C
		::System::Boolean active_maskDebug; // 0x80
		::System::Boolean use_maskDebug; // 0x81
		::System::Boolean maskDebug; // 0x82
		::System::Boolean active_enableBlurWithMonsterMask; // 0x83
		::System::Boolean use_enableBlurWithMonsterMask; // 0x84
		::System::Boolean enableBlurWithMonsterMask; // 0x85
		::System::Byte _padding5[0x2];
		::UnityEngine::Rendering::Universal::GaussianBlur* _GaussianBlur; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::GaussianBlur* EMKCMMLFIIM(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::GaussianBlur*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_EMKCMMLFIIM_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_GAUSSIANBLURBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
