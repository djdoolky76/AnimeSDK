#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }

#define OJOJOBLNDIG_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1C5BE3D0)
#define OJOJOBLNDIG_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1C5BE3C0)
#define OJOJOBLNDIG_HOPKEEJMONF_OFFSET UNITYSDK_OFFSET(0x1C5BE3A0)
#define OJOJOBLNDIG_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1C5BE380)
#define OJOJOBLNDIG_KONAAPLCCJK_OFFSET UNITYSDK_OFFSET(0x1C5BE3E0)
#define OJOJOBLNDIG_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1C5BD900)
#define OJOJOBLNDIG_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1C5BD7C0)
#define OJOJOBLNDIG_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1C5BD810)
#define OJOJOBLNDIG_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x1C5BD860)
#define OJOJOBLNDIG_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1C5BD8B0)
#define OJOJOBLNDIG_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1C5BE3B0)
#define OJOJOBLNDIG_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x1C5BE390)
#define OJOJOBLNDIG_PPDIOLLLJHJ_OFFSET UNITYSDK_OFFSET(0x1C5BE3F0)
#define OJOJOBLNDIG_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1C5BDC30)
#define OJOJOBLNDIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5BE370)

inline static constexpr unsigned int OJOJOBLNDIG_TypeDefinitionIndex = 79731;

class OJOJOBLNDIG : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Int32 _FOLBKABFKOD_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOJOBLNDIG__CTOR_OFFSET))(this);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_ONPLAYABLECREATE_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HOPKEEJMONF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_HOPKEEJMONF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Int32 KONAAPLCCJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_KONAAPLCCJK_OFFSET))(this);
	}

	::System::Void PPDIOLLLJHJ(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OJOJOBLNDIG_PPDIOLLLJHJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
