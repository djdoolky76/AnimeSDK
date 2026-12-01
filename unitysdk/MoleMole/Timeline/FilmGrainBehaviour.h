#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/FilmGrainBehaviour_HFBOIAGADAK.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FilmGrainLookup.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering::Universal { class FilmGrain; }

#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_ADDDFABJKPN_OFFSET UNITYSDK_OFFSET(0x1B44A680)
#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1B44A470)
#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1B44B680)
#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1B44B690)
#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1B44AB20)
#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1B44B670)
#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1B44AA70)
#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1B44B660)
#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1B44B1B0)
#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1B44B380)
#define MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B44B640)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int FilmGrainBehaviour_TypeDefinitionIndex = 62181;

	class FilmGrainBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::FilmGrainBehaviour_HFBOIAGADAK _methodParm; // 0x18
		::System::Boolean enabled; // 0x48
		::System::Boolean active_type; // 0x49
		::System::Boolean use_type; // 0x4A
		::System::Byte _padding0[0x1];
		::UnityEngine::Rendering::Universal::FilmGrainLookup type; // 0x4C
		::System::Boolean active_intensity; // 0x50
		::System::Boolean use_intensity; // 0x51
		::System::Byte _padding1[0x2];
		::System::Single intensity; // 0x54
		::System::Boolean active_response; // 0x58
		::System::Boolean use_response; // 0x59
		::System::Byte _padding2[0x2];
		::System::Single response; // 0x5C
		::System::Boolean active_texture; // 0x60
		::System::Boolean use_texture; // 0x61
		::System::Byte _padding3[0x6];
		::UnityEngine::Texture* texture; // 0x68
		::UnityEngine::Rendering::Universal::FilmGrain* _FilmGrain; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::FilmGrain* ADDDFABJKPN(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::FilmGrain*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_ADDDFABJKPN_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FILMGRAINBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
