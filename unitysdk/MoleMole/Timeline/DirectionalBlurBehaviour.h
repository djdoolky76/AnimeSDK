#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/DirectionalBlurBehaviour_NIMNOAKLPHJ.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DownSampleLevel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SampleDistanceMode.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class DirectionalBlur; }

#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x147718A0)
#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x14772E00)
#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_DFBGDNGCJHD_OFFSET UNITYSDK_OFFSET(0x14771AE0)
#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x14772E20)
#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x14771F90)
#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x14772E30)
#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x14771ED0)
#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x14772E10)
#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x147728B0)
#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x14772A80)
#define MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x14772DC0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int DirectionalBlurBehaviour_TypeDefinitionIndex = 57756;

	class DirectionalBlurBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::DirectionalBlurBehaviour_NIMNOAKLPHJ _methodParm; // 0x18
		::System::Boolean enabled; // 0x48
		::System::Boolean active_downSample; // 0x49
		::System::Boolean use_downSample; // 0x4A
		::System::Byte _padding0[0x1];
		::UnityEngine::Rendering::Universal::DownSampleLevel downSample; // 0x4C
		::System::Boolean active_sampleDistanceMode; // 0x50
		::System::Boolean use_sampleDistanceMode; // 0x51
		::System::Byte _padding1[0x2];
		::UnityEngine::Rendering::Universal::SampleDistanceMode sampleDistanceMode; // 0x54
		::System::Boolean active_sampleCount; // 0x58
		::System::Boolean use_sampleCount; // 0x59
		::System::Byte _padding2[0x2];
		::System::Int32 sampleCount; // 0x5C
		::System::Boolean active_radius; // 0x60
		::System::Boolean use_radius; // 0x61
		::System::Byte _padding3[0x2];
		::System::Single radius; // 0x64
		::System::Boolean active_direction; // 0x68
		::System::Boolean use_direction; // 0x69
		::System::Byte _padding4[0x2];
		::UnityEngine::Vector2 direction; // 0x6C
		::System::Byte _padding5[0x4];
		::UnityEngine::Rendering::Universal::DirectionalBlur* _DirectionalBlur; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::DirectionalBlur* DFBGDNGCJHD(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::DirectionalBlur*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_DFBGDNGCJHD_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DIRECTIONALBLURBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
