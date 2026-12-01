#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/MoleMole/Timeline/ScreenSpaceReflectionBehaviour_IJGJOLABLFD.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/SsrQuality.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceReflection; }

#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1D2DF920)
#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1D2E1140)
#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1D2E1160)
#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1D2E0060)
#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_JFPMBEHKMAN_OFFSET UNITYSDK_OFFSET(0x1D2DFB90)
#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1D2E1150)
#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1D2DFF80)
#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1D2E1130)
#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1D2E0B70)
#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1D2E0D60)
#define MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2E1100)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ScreenSpaceReflectionBehaviour_TypeDefinitionIndex = 72295;

	class ScreenSpaceReflectionBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::ScreenSpaceReflectionBehaviour_IJGJOLABLFD _methodParm; // 0x18
		::System::Boolean behaviorEnabled; // 0x48
		::System::Boolean active_enabled; // 0x49
		::System::Boolean use_enabled; // 0x4A
		::System::Boolean enabled; // 0x4B
		::System::Boolean active_intensity; // 0x4C
		::System::Boolean use_intensity; // 0x4D
		::System::Byte _padding0[0x2];
		::System::Single intensity; // 0x50
		::System::Boolean active_depthBufferThickness; // 0x54
		::System::Boolean use_depthBufferThickness; // 0x55
		::System::Byte _padding1[0x2];
		::System::Single depthBufferThickness; // 0x58
		::System::Boolean active_screenFadeDistance; // 0x5C
		::System::Boolean use_screenFadeDistance; // 0x5D
		::System::Byte _padding2[0x2];
		::System::Single screenFadeDistance; // 0x60
		::System::Boolean active_quality; // 0x64
		::System::Boolean use_quality; // 0x65
		::System::Byte _padding3[0x2];
		::UnityEngine::NAPRenderPipeline0::SsrQuality quality; // 0x68
		::System::Boolean active_overrideGlobalPlanarReflectionConfig; // 0x6C
		::System::Boolean use_overrideGlobalPlanarReflectionConfig; // 0x6D
		::System::Boolean overrideGlobalPlanarReflectionConfig; // 0x6E
		::System::Boolean active_planarReflectionBlurAmount; // 0x6F
		::System::Boolean use_planarReflectionBlurAmount; // 0x70
		::System::Byte _padding4[0x3];
		::System::Single planarReflectionBlurAmount; // 0x74
		::UnityEngine::Rendering::Universal::ScreenSpaceReflection* _ScreenSpaceReflection; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::UnityEngine::Rendering::Universal::ScreenSpaceReflection* JFPMBEHKMAN(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::ScreenSpaceReflection*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_JFPMBEHKMAN_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SCREENSPACEREFLECTIONBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}
	};
}
