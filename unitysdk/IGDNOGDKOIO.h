#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace System { class Object; }
namespace UnityEngine { class Transform; }
namespace XftWeapon { class XWeaponTrail; }

#define IGDNOGDKOIO_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1482CB90)
#define IGDNOGDKOIO_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1482CBA0)
#define IGDNOGDKOIO_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1482CE60)
#define IGDNOGDKOIO_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x1482CB10)
#define IGDNOGDKOIO_HEFEFGLDBPE_OFFSET UNITYSDK_OFFSET(0x1482CE70)
#define IGDNOGDKOIO_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1482CB30)
#define IGDNOGDKOIO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1482C8B0)
#define IGDNOGDKOIO_MLBJBFKGCCO_OFFSET UNITYSDK_OFFSET(0x1482CB00)
#define IGDNOGDKOIO_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x1482C700)
#define IGDNOGDKOIO_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1482C4F0)
#define IGDNOGDKOIO_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1482CA90)
#define IGDNOGDKOIO_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1482CB20)
#define IGDNOGDKOIO_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1482C350)
#define IGDNOGDKOIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1482CAF0)

inline static constexpr unsigned int IGDNOGDKOIO_TypeDefinitionIndex = 87545;

class IGDNOGDKOIO : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	// static const ::System::Single GPBJHOPGOEB; // 0x0
	::UnityEngine::Transform* FDPMFPBBKLO; // 0x10
	::XftWeapon::XWeaponTrail* _FKNECNGMFEC_k__BackingField; // 0x18
	::System::Single OPINHHMJCGI; // 0x20
	::System::Boolean NGGKKNABINA; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDNOGDKOIO__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData PHHDCIKMJBO, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, PHHDCIKMJBO, JCFHEPFEJIE);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void MLBJBFKGCCO(::XftWeapon::XWeaponTrail* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::XftWeapon::XWeaponTrail*))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_MLBJBFKGCCO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void ILENMDENOMI(::XftWeapon::XWeaponTrail* KJMEEANBJIM, ::UnityEngine::Transform* GFFLLHHCKCB)
	{
		return ((::System::Void(*)(::PVOID, ::XftWeapon::XWeaponTrail*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_ILENMDENOMI_OFFSET))(this, KJMEEANBJIM, GFFLLHHCKCB);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::UnityEngine::Playables::ScriptPlayable_1<::IGDNOGDKOIO*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::XftWeapon::XWeaponTrail* MDGNKOIMIDJ, ::UnityEngine::Transform* GFFLLHHCKCB)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::IGDNOGDKOIO*>(*)(::UnityEngine::Playables::PlayableGraph, ::XftWeapon::XWeaponTrail*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_FCMCFAJKCED_OFFSET))(EEMMJIIDEIO, MDGNKOIMIDJ, GFFLLHHCKCB);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::XftWeapon::XWeaponTrail* HEFEFGLDBPE()
	{
		return ((::XftWeapon::XWeaponTrail*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDNOGDKOIO_HEFEFGLDBPE_OFFSET))(this);
	}
};
