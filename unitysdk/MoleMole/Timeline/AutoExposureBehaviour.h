#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/AutoExposureBehaviour_PEABEJNPPDN.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class AutoExposure; }

#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1C4E5A60)
#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1C4E7160)
#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_DLOGJAOIEMA_OFFSET UNITYSDK_OFFSET(0x1C4E5D20)
#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1C4E7170)
#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1C4E61F0)
#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1C4E7150)
#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1C4E6110)
#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1C4E7180)
#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1C4E6B80)
#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1C4E6D70)
#define MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4E7110)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int AutoExposureBehaviour_TypeDefinitionIndex = 56839;

	class AutoExposureBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::AutoExposureBehaviour_PEABEJNPPDN _methodParm; // 0x18
		::System::Boolean enabled; // 0x50
		::System::Boolean active_Filtering; // 0x51
		::System::Boolean use_Filtering; // 0x52
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector2 Filtering; // 0x54
		::System::Boolean active_LuminanceRange; // 0x5C
		::System::Boolean use_LuminanceRange; // 0x5D
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector2 LuminanceRange; // 0x60
		::System::Boolean active_ExposureCompensation; // 0x68
		::System::Boolean use_ExposureCompensation; // 0x69
		::System::Byte _padding2[0x2];
		::System::Single ExposureCompensation; // 0x6C
		::System::Boolean active_ProgressiveEyeAdaptation; // 0x70
		::System::Boolean use_ProgressiveEyeAdaptation; // 0x71
		::System::Boolean ProgressiveEyeAdaptation; // 0x72
		::System::Boolean active_SpeedUp; // 0x73
		::System::Boolean use_SpeedUp; // 0x74
		::System::Byte _padding3[0x3];
		::System::Single SpeedUp; // 0x78
		::System::Boolean active_SpeedDown; // 0x7C
		::System::Boolean use_SpeedDown; // 0x7D
		::System::Byte _padding4[0x2];
		::System::Single SpeedDown; // 0x80
		::System::Byte _padding5[0x4];
		::UnityEngine::Rendering::Universal::AutoExposure* _AutoExposure; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::UnityEngine::Rendering::Universal::AutoExposure* DLOGJAOIEMA(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::AutoExposure*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_AUTOEXPOSUREBEHAVIOUR_DLOGJAOIEMA_OFFSET))(this, JCFHEPFEJIE);
		}
	};
}
