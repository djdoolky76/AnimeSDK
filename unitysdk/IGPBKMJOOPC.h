#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline::AutoGenerateComps { class CompTimelineBaseConfig; }
namespace System { class Object; }

#define IGPBKMJOOPC_BGKFIACAJOA_OFFSET UNITYSDK_OFFSET(0x11680580)
#define IGPBKMJOOPC_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x11680570)
#define IGPBKMJOOPC_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x11680560)
#define IGPBKMJOOPC_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x11680550)
#define IGPBKMJOOPC_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x1167FB90)
#define IGPBKMJOOPC_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1167FB10)
#define IGPBKMJOOPC_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1167FAC0)
#define IGPBKMJOOPC_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1167FC30)
#define IGPBKMJOOPC_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x116805A0)
#define IGPBKMJOOPC_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x11680590)
#define IGPBKMJOOPC_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x1167FCA0)
#define IGPBKMJOOPC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1167FD20)
#define IGPBKMJOOPC__CTOR_OFFSET UNITYSDK_OFFSET(0x11680540)

inline static constexpr unsigned int IGPBKMJOOPC_TypeDefinitionIndex = 81408;

class IGPBKMJOOPC : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::MoleMole::Timeline::AutoGenerateComps::CompTimelineBaseConfig* HCPBLFKJAED; // 0x10
	::System::Boolean BBPDDIAAEKH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPBKMJOOPC__CTOR_OFFSET))(this);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void PrepareFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_PREPAREFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void BGKFIACAJOA(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_BGKFIACAJOA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IGPBKMJOOPC_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
