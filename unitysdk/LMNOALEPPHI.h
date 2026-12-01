#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

namespace System { class Object; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class ParticleSystem; }

#define LMNOALEPPHI_AFIAFNAENHB_OFFSET UNITYSDK_OFFSET(0x14DC8A60)
#define LMNOALEPPHI_BLGHBAEJHDP_OFFSET UNITYSDK_OFFSET(0x14DC7DF0)
#define LMNOALEPPHI_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x14DC8A70)
#define LMNOALEPPHI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x14DC8A80)
#define LMNOALEPPHI_IHDECHPNOHK_OFFSET UNITYSDK_OFFSET(0x14DC8A50)
#define LMNOALEPPHI_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x14DC8DE0)
#define LMNOALEPPHI_LKDLBNLOOCI_OFFSET UNITYSDK_OFFSET(0x14DC8CF0)
#define LMNOALEPPHI_MAHIKCKIGHO_OFFSET UNITYSDK_OFFSET(0x14DC8DD0)
#define LMNOALEPPHI_MCDLHLDEBAN_OFFSET UNITYSDK_OFFSET(0x14DC8D00)
#define LMNOALEPPHI_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x14DC7AB0)
#define LMNOALEPPHI_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x14DC7FB0)
#define LMNOALEPPHI__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC8A40)

inline static constexpr unsigned int LMNOALEPPHI_TypeDefinitionIndex = 66466;

class LMNOALEPPHI : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::UnityEngine::ParticleSystem* _GANLPEEACCI_k__BackingField; // 0x10
	::UnityEngine::Animation* _HKKFLOBEKMK_k__BackingField; // 0x18
	::System::Boolean PLNJGHGJHFJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNOALEPPHI__CTOR_OFFSET))(this);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LMNOALEPPHI_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LMNOALEPPHI_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::UnityEngine::Animation* IHDECHPNOHK()
	{
		return ((::UnityEngine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNOALEPPHI_IHDECHPNOHK_OFFSET))(this);
	}

	::UnityEngine::ParticleSystem* AFIAFNAENHB()
	{
		return ((::UnityEngine::ParticleSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNOALEPPHI_AFIAFNAENHB_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LMNOALEPPHI_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::UnityEngine::Playables::ScriptPlayable_1<::LMNOALEPPHI*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::ParticleSystem* AGCCJNPBCHP)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::LMNOALEPPHI*>(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + LMNOALEPPHI_FCMCFAJKCED_OFFSET))(EEMMJIIDEIO, AGCCJNPBCHP);
	}

	::System::Void LKDLBNLOOCI(::UnityEngine::ParticleSystem* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + LMNOALEPPHI_LKDLBNLOOCI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MCDLHLDEBAN(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LMNOALEPPHI_MCDLHLDEBAN_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void BLGHBAEJHDP(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LMNOALEPPHI_BLGHBAEJHDP_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void MAHIKCKIGHO(::UnityEngine::Animation* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + LMNOALEPPHI_MAHIKCKIGHO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LMNOALEPPHI_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}
};
