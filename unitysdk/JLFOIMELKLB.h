#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole { class MonoEffectPluginFade; }
namespace MoleMole::EffectSimulate { class NapEffectSimulatorMgr; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }

#define JLFOIMELKLB_ABPMFDICGMH_OFFSET UNITYSDK_OFFSET(0x163D8240)
#define JLFOIMELKLB_BGNDGFJNJBL_OFFSET UNITYSDK_OFFSET(0x163D8220)
#define JLFOIMELKLB_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x163D8250)
#define JLFOIMELKLB_DMCCOHHHGPC_OFFSET UNITYSDK_OFFSET(0x163D7BC0)
#define JLFOIMELKLB_EGNFECJFJMF_OFFSET UNITYSDK_OFFSET(0x163D8270)
#define JLFOIMELKLB_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x163D8210)
#define JLFOIMELKLB_GPNMIPAIOGI_OFFSET UNITYSDK_OFFSET(0x163D7960)
#define JLFOIMELKLB_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x163D8230)
#define JLFOIMELKLB_LGFDBOGALKI_OFFSET UNITYSDK_OFFSET(0x163D7BA0)
#define JLFOIMELKLB_ODLNBEALKJG_OFFSET UNITYSDK_OFFSET(0x163D7BD0)
#define JLFOIMELKLB_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x163D79F0)
#define JLFOIMELKLB_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x163D7850)
#define JLFOIMELKLB_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x163D7B30)
#define JLFOIMELKLB_PAPCJNICHMB_OFFSET UNITYSDK_OFFSET(0x163D8260)
#define JLFOIMELKLB_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x163D7BB0)
#define JLFOIMELKLB_POAHLKPMEOF_OFFSET UNITYSDK_OFFSET(0x163D74F0)
#define JLFOIMELKLB_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x163D7160)
#define JLFOIMELKLB__CTOR_OFFSET UNITYSDK_OFFSET(0x163D7B80)

inline static constexpr unsigned int JLFOIMELKLB_TypeDefinitionIndex = 93421;

class JLFOIMELKLB : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	// static const ::System::Single GPBJHOPGOEB; // 0x0
	::Il2CppArray<::UnityEngine::ParticleSystem*>* EDBGBICIEND; // 0x10
	::MoleMole::EffectSimulate::NapEffectSimulatorMgr* _MJLKLACBBKO_k__BackingField; // 0x18
	::UnityEngine::GameObject* HIEEIMDDDNN; // 0x20
	::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower* MJACLDFOJIL; // 0x28
	::MoleMole::MonoEffectPluginFade* _OLHEBJLDMOD_k__BackingField; // 0x30
	::MoleMole::Timeline::ZNetEffectPlayableAsset* OGGPIINDBCH; // 0x38
	::System::Boolean GPKDGNIJNGF; // 0x40
	::System::Byte _padding0[0x3];
	::System::Single KCFDCMIGGOJ; // 0x44
	::System::Single OIJFPHLAGHP; // 0x48
	::System::Single OPINHHMJCGI; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFOIMELKLB__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JLFOIMELKLB_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + JLFOIMELKLB_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + JLFOIMELKLB_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JLFOIMELKLB_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
	}

	::MoleMole::MonoEffectPluginFade* LGFDBOGALKI()
	{
		return ((::MoleMole::MonoEffectPluginFade*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFOIMELKLB_LGFDBOGALKI_OFFSET))(this);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + JLFOIMELKLB_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DMCCOHHHGPC(::MoleMole::MonoEffectPluginFade* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginFade*))((::PBYTE)hIl2Cpp + JLFOIMELKLB_DMCCOHHHGPC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ODLNBEALKJG(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JLFOIMELKLB_ODLNBEALKJG_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + JLFOIMELKLB_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BGNDGFJNJBL(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JLFOIMELKLB_BGNDGFJNJBL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JLFOIMELKLB_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
	}

	::UnityEngine::GameObject* ABPMFDICGMH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFOIMELKLB_ABPMFDICGMH_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JLFOIMELKLB_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void PAPCJNICHMB(::MoleMole::EffectSimulate::NapEffectSimulatorMgr* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EffectSimulate::NapEffectSimulatorMgr*))((::PBYTE)hIl2Cpp + JLFOIMELKLB_PAPCJNICHMB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void POAHLKPMEOF(::System::Single IANBFFEKMCG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JLFOIMELKLB_POAHLKPMEOF_OFFSET))(this, IANBFFEKMCG);
	}

	::System::Void GPNMIPAIOGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFOIMELKLB_GPNMIPAIOGI_OFFSET))(this);
	}

	::MoleMole::EffectSimulate::NapEffectSimulatorMgr* EGNFECJFJMF()
	{
		return ((::MoleMole::EffectSimulate::NapEffectSimulatorMgr*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFOIMELKLB_EGNFECJFJMF_OFFSET))(this);
	}
};
