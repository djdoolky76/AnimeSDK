#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/MotionBlurBehaviour_OLDNMKHPDCE.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurDirection.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurMode.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/MotionBlurQuality.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class MotionBlur; }

#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x17A7E730)
#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x17A7FCC0)
#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17A7FCB0)
#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x17A7EE40)
#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x17A7FCE0)
#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_MGALGDHEAMC_OFFSET UNITYSDK_OFFSET(0x17A7E980)
#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17A7ED70)
#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x17A7FCD0)
#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17A7F720)
#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x17A7F910)
#define MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x17A7FC70)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int MotionBlurBehaviour_TypeDefinitionIndex = 51248;

	class MotionBlurBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::MotionBlurBehaviour_OLDNMKHPDCE _methodParm; // 0x18
		::System::Boolean enabled; // 0x4C
		::System::Boolean active_mode; // 0x4D
		::System::Boolean use_mode; // 0x4E
		::System::Byte _padding0[0x1];
		::UnityEngine::NAPRenderPipeline0::MotionBlurMode mode; // 0x50
		::System::Boolean active_intensity; // 0x54
		::System::Boolean use_intensity; // 0x55
		::System::Byte _padding1[0x2];
		::System::Single intensity; // 0x58
		::System::Boolean active_clamp; // 0x5C
		::System::Boolean use_clamp; // 0x5D
		::System::Byte _padding2[0x2];
		::System::Single clamp; // 0x60
		::System::Boolean active_quality; // 0x64
		::System::Boolean use_quality; // 0x65
		::System::Byte _padding3[0x2];
		::UnityEngine::NAPRenderPipeline0::MotionBlurQuality quality; // 0x68
		::System::Boolean active_direction; // 0x6C
		::System::Boolean use_direction; // 0x6D
		::System::Byte _padding4[0x2];
		::UnityEngine::NAPRenderPipeline0::MotionBlurDirection direction; // 0x70
		::System::Boolean active_motionVectorBlendRadius; // 0x74
		::System::Boolean use_motionVectorBlendRadius; // 0x75
		::System::Byte _padding5[0x2];
		::System::Single motionVectorBlendRadius; // 0x78
		::System::Byte _padding6[0x4];
		::UnityEngine::Rendering::Universal::MotionBlur* _MotionBlur; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::UnityEngine::Rendering::Universal::MotionBlur* MGALGDHEAMC(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::MotionBlur*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_MGALGDHEAMC_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MOTIONBLURBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
