#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/FXComicDotBehaviour_PJCOEIGJKDJ.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class FXComicDot; }

#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1AD78B00)
#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1AD7AAD0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1AD7AAC0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1AD793F0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_IIIIPHHCCCM_OFFSET UNITYSDK_OFFSET(0x1AD78ED0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1AD7AAB0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1AD792C0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1AD7AAA0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1AD7A3A0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1AD7A5E0)
#define MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD7AA70)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int FXComicDotBehaviour_TypeDefinitionIndex = 65872;

	class FXComicDotBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::FXComicDotBehaviour_PJCOEIGJKDJ _methodParm; // 0x18
		::System::Boolean enabled; // 0x5C
		::System::Boolean active_pixelationOn; // 0x5D
		::System::Boolean use_pixelationOn; // 0x5E
		::System::Boolean pixelationOn; // 0x5F
		::System::Boolean active_pixelSize; // 0x60
		::System::Boolean use_pixelSize; // 0x61
		::System::Byte _padding0[0x2];
		::System::Single pixelSize; // 0x64
		::System::Boolean active_outlineOn; // 0x68
		::System::Boolean use_outlineOn; // 0x69
		::System::Boolean outlineOn; // 0x6A
		::System::Boolean active_outlineOpacity; // 0x6B
		::System::Boolean use_outlineOpacity; // 0x6C
		::System::Byte _padding1[0x3];
		::System::Single outlineOpacity; // 0x70
		::System::Boolean active_outlineDiffOffset; // 0x74
		::System::Boolean use_outlineDiffOffset; // 0x75
		::System::Byte _padding2[0x2];
		::System::Single outlineDiffOffset; // 0x78
		::System::Boolean active_outlineDepthThreshold; // 0x7C
		::System::Boolean use_outlineDepthThreshold; // 0x7D
		::System::Byte _padding3[0x2];
		::System::Single outlineDepthThreshold; // 0x80
		::System::Boolean active_outlineNormalDiffThreshold; // 0x84
		::System::Boolean use_outlineNormalDiffThreshold; // 0x85
		::System::Byte _padding4[0x2];
		::System::Single outlineNormalDiffThreshold; // 0x88
		::System::Boolean active_outlineNormalThreshold; // 0x8C
		::System::Boolean use_outlineNormalThreshold; // 0x8D
		::System::Byte _padding5[0x2];
		::System::Single outlineNormalThreshold; // 0x90
		::System::Boolean active_outlineNormalThresholdScale; // 0x94
		::System::Boolean use_outlineNormalThresholdScale; // 0x95
		::System::Byte _padding6[0x2];
		::System::Single outlineNormalThresholdScale; // 0x98
		::System::Boolean active_outlineInUberShader; // 0x9C
		::System::Boolean use_outlineInUberShader; // 0x9D
		::System::Boolean outlineInUberShader; // 0x9E
		::System::Byte _padding7[0x1];
		::UnityEngine::Rendering::Universal::FXComicDot* _FXComicDot; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::FXComicDot* IIIIPHHCCCM(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::FXComicDot*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_IIIIPHHCCCM_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FXCOMICDOTBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
