#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }

#define OIJIOLOJILJ_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1D856810)
#define OIJIOLOJILJ_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1D856870)
#define OIJIOLOJILJ_HOPKEEJMONF_OFFSET UNITYSDK_OFFSET(0x1D856860)
#define OIJIOLOJILJ_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1D856850)
#define OIJIOLOJILJ_KONAAPLCCJK_OFFSET UNITYSDK_OFFSET(0x1D856820)
#define OIJIOLOJILJ_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1D855E00)
#define OIJIOLOJILJ_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1D855CC0)
#define OIJIOLOJILJ_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1D855D10)
#define OIJIOLOJILJ_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0x1D855D60)
#define OIJIOLOJILJ_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1D855DB0)
#define OIJIOLOJILJ_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1D856830)
#define OIJIOLOJILJ_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x1D856840)
#define OIJIOLOJILJ_PPDIOLLLJHJ_OFFSET UNITYSDK_OFFSET(0x1D856800)
#define OIJIOLOJILJ_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1D856130)
#define OIJIOLOJILJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8567F0)

inline static constexpr unsigned int OIJIOLOJILJ_TypeDefinitionIndex = 78589;

class OIJIOLOJILJ : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Int32 _FOLBKABFKOD_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJIOLOJILJ__CTOR_OFFSET))(this);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_ONPLAYABLECREATE_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void PPDIOLLLJHJ(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_PPDIOLLLJHJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Int32 KONAAPLCCJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_KONAAPLCCJK_OFFSET))(this);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HOPKEEJMONF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_HOPKEEJMONF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + OIJIOLOJILJ_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
