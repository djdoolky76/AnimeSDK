#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class CinemachineProceduralOffset; }
namespace System { class Object; }

#define EAHLBDKLHHD_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x161E43B0)
#define EAHLBDKLHHD_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x161E43C0)
#define EAHLBDKLHHD_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x161E43E0)
#define EAHLBDKLHHD_MLEGNAENKPA_OFFSET UNITYSDK_OFFSET(0x161E4060)
#define EAHLBDKLHHD_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x161E4250)
#define EAHLBDKLHHD_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x161E42E0)
#define EAHLBDKLHHD_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x161E4340)
#define EAHLBDKLHHD_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x161E43D0)
#define EAHLBDKLHHD_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x161E3A30)
#define EAHLBDKLHHD__CTOR_OFFSET UNITYSDK_OFFSET(0x161E43A0)

inline static constexpr unsigned int EAHLBDKLHHD_TypeDefinitionIndex = 87663;

class EAHLBDKLHHD : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::MoleMole::Timeline::CinemachineProceduralOffset* BLFKJINPDEK; // 0x10
	::System::Boolean HKNJGEBKCAP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHLBDKLHHD__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + EAHLBDKLHHD_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + EAHLBDKLHHD_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + EAHLBDKLHHD_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + EAHLBDKLHHD_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + EAHLBDKLHHD_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void MLEGNAENKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAHLBDKLHHD_MLEGNAENKPA_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + EAHLBDKLHHD_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + EAHLBDKLHHD_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + EAHLBDKLHHD_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
