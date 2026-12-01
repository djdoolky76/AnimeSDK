#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Timeline { class OverrideRadialBlurBehaviour; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class RadialBlur; }

#define JMNPFIJFIOB_CGLAKGBNAOE_OFFSET UNITYSDK_OFFSET(0x1C92BEC0)
#define JMNPFIJFIOB_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1C92BEB0)
#define JMNPFIJFIOB_FGALNJNHCKB_OFFSET UNITYSDK_OFFSET(0x1C92B1E0)
#define JMNPFIJFIOB_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1C92C1A0)
#define JMNPFIJFIOB_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1C92B7B0)
#define JMNPFIJFIOB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1C92C1C0)
#define JMNPFIJFIOB_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1C92C1B0)
#define JMNPFIJFIOB_KPCHKPENKBH_OFFSET UNITYSDK_OFFSET(0x1C92AD00)
#define JMNPFIJFIOB_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1C92BAF0)
#define JMNPFIJFIOB_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1C92A440)
#define JMNPFIJFIOB_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1C92A490)
#define JMNPFIJFIOB_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1C92BE30)
#define JMNPFIJFIOB_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1C92C220)
#define JMNPFIJFIOB_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x1C92C210)
#define JMNPFIJFIOB_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1C92A4E0)
#define JMNPFIJFIOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C92BEA0)

inline static constexpr unsigned int JMNPFIJFIOB_TypeDefinitionIndex = 79500;

class JMNPFIJFIOB : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::Rendering::Universal::RadialBlur* JIIGBPMLPEF; // 0x10
	::UnityEngine::Rendering::Volume* IBCNGFOAHLI; // 0x18
	::UnityEngine::GameObject* FLMBHOFPEPN; // 0x20
	::System::Boolean HEALFCDBHDN; // 0x28
	::System::Boolean HCMJNBAFBDM; // 0x29
	::System::Boolean JGNPHIAFDMN; // 0x2A
	::System::Boolean MHKMIOMCFME; // 0x2B
	::System::Single INLIPDDJJCF; // 0x2C
	::UnityEngine::Vector2 BPCFLJBNAHF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNPFIJFIOB__CTOR_OFFSET))(this);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::UnityEngine::Vector2 FGALNJNHCKB(::UnityEngine::Vector2 IBIINODGJPA, ::MoleMole::Timeline::OverrideRadialBlurBehaviour* DNDEDPBHDOD)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::MoleMole::Timeline::OverrideRadialBlurBehaviour*))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_FGALNJNHCKB_OFFSET))(this, IBIINODGJPA, DNDEDPBHDOD);
	}

	::UnityEngine::Vector2 CGLAKGBNAOE(::UnityEngine::Vector2 IBIINODGJPA, ::UnityEngine::Vector3 FAMGHBDOHFM)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_CGLAKGBNAOE_OFFSET))(this, IBIINODGJPA, FAMGHBDOHFM);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::GameObject* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_KBMCCJFGBFI_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean AJFEGCIIIFK, ::UnityEngine::Vector2 INDIPOGHJGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_GNHMLCMEBIM_OFFSET))(this, AJFEGCIIIFK, INDIPOGHJGP);
	}

	::UnityEngine::Rendering::Universal::RadialBlur* KPCHKPENKBH()
	{
		return ((::UnityEngine::Rendering::Universal::RadialBlur*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNPFIJFIOB_KPCHKPENKBH_OFFSET))(this);
	}
};
