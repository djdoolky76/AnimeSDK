#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }

#define IHMBGDNFICC_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x13C6D900)
#define IHMBGDNFICC_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x13C6D930)
#define IHMBGDNFICC_HOPKEEJMONF_OFFSET UNITYSDK_OFFSET(0x13C6D950)
#define IHMBGDNFICC_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x13C6D920)
#define IHMBGDNFICC_KONAAPLCCJK_OFFSET UNITYSDK_OFFSET(0x13C6D940)
#define IHMBGDNFICC_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x13C6CED0)
#define IHMBGDNFICC_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x13C6CD90)
#define IHMBGDNFICC_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x13C6CDE0)
#define IHMBGDNFICC_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x13C6CE30)
#define IHMBGDNFICC_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x13C6CE80)
#define IHMBGDNFICC_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x13C6D910)
#define IHMBGDNFICC_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x13C6D8E0)
#define IHMBGDNFICC_PPDIOLLLJHJ_OFFSET UNITYSDK_OFFSET(0x13C6D8F0)
#define IHMBGDNFICC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x13C6D200)
#define IHMBGDNFICC__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6D8D0)

inline static constexpr unsigned int IHMBGDNFICC_TypeDefinitionIndex = 72951;

class IHMBGDNFICC : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Int32 _FOLBKABFKOD_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMBGDNFICC__CTOR_OFFSET))(this);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IHMBGDNFICC_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IHMBGDNFICC_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IHMBGDNFICC_ONPLAYABLECREATE_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IHMBGDNFICC_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IHMBGDNFICC_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IHMBGDNFICC_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IHMBGDNFICC_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PPDIOLLLJHJ(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IHMBGDNFICC_PPDIOLLLJHJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IHMBGDNFICC_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IHMBGDNFICC_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IHMBGDNFICC_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IHMBGDNFICC_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KONAAPLCCJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHMBGDNFICC_KONAAPLCCJK_OFFSET))(this);
	}

	::System::Void HOPKEEJMONF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IHMBGDNFICC_HOPKEEJMONF_OFFSET))(this, HNKPIJBBEMN);
	}
};
