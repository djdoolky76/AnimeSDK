#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/OldCRTBehaviour_MAEBOHMGOJA.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering::Universal { class OldCRT; }

#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1B13D790)
#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1B13EAD0)
#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1B13EAA0)
#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1B13DE50)
#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_IENJGJKKDPB_OFFSET UNITYSDK_OFFSET(0x1B13D9B0)
#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1B13EAC0)
#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1B13DDA0)
#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1B13EAB0)
#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1B13E5B0)
#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1B13E780)
#define MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B13EA60)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int OldCRTBehaviour_TypeDefinitionIndex = 66325;

	class OldCRTBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::OldCRTBehaviour_MAEBOHMGOJA _methodParm; // 0x18
		::System::Boolean enabled; // 0x48
		::System::Boolean active_pattern; // 0x49
		::System::Boolean use_pattern; // 0x4A
		::System::Byte _padding0[0x5];
		::UnityEngine::Texture* pattern; // 0x50
		::System::Boolean active_tiling; // 0x58
		::System::Boolean use_tiling; // 0x59
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector2 tiling; // 0x5C
		::System::Boolean active_scanlineBrightness; // 0x64
		::System::Boolean use_scanlineBrightness; // 0x65
		::System::Byte _padding2[0x2];
		::System::Single scanlineBrightness; // 0x68
		::System::Boolean active_fade; // 0x6C
		::System::Boolean use_fade; // 0x6D
		::System::Byte _padding3[0x2];
		::System::Single fade; // 0x70
		::System::Byte _padding4[0x4];
		::UnityEngine::Rendering::Universal::OldCRT* _OldCRT; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::OldCRT* IENJGJKKDPB(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::OldCRT*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_IENJGJKKDPB_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_OLDCRTBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
