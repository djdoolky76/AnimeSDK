#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/FNGGEMPMFML.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset_AbilityScriptParm; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset_FollowControl; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define FJFBKANFKKD_AFIAFNAENHB_OFFSET UNITYSDK_OFFSET(0x17ED2340)
#define FJFBKANFKKD_BCEKMJGNBME_OFFSET UNITYSDK_OFFSET(0x17ED2360)
#define FJFBKANFKKD_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x17ED3F30)
#define FJFBKANFKKD_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x17ED3F40)
#define FJFBKANFKKD_FGPKPKECLBF_OFFSET UNITYSDK_OFFSET(0x17ED2390)
#define FJFBKANFKKD_GBELNFPGOJD_OFFSET UNITYSDK_OFFSET(0x17ED2630)
#define FJFBKANFKKD_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x17ED2350)
#define FJFBKANFKKD_ICOKLNEGFIM_OFFSET UNITYSDK_OFFSET(0x17ED21F0)
#define FJFBKANFKKD_IFKNECKABEC_OFFSET UNITYSDK_OFFSET(0x17ED31C0)
#define FJFBKANFKKD_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x17ED4210)
#define FJFBKANFKKD_LKDLBNLOOCI_OFFSET UNITYSDK_OFFSET(0x17ED2380)
#define FJFBKANFKKD_LNANCHPNCKH_OFFSET UNITYSDK_OFFSET(0x17ED1EA0)
#define FJFBKANFKKD_NLFEGOBBLOJ_OFFSET UNITYSDK_OFFSET(0x17ED4580)
#define FJFBKANFKKD_NOGKAEKOLPG_OFFSET UNITYSDK_OFFSET(0x17ED3330)
#define FJFBKANFKKD_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x17ED2150)
#define FJFBKANFKKD_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x17ED20D0)
#define FJFBKANFKKD_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x17ED3F20)
#define FJFBKANFKKD_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17ED1700)
#define FJFBKANFKKD__CTOR_OFFSET UNITYSDK_OFFSET(0x17ED21D0)

inline static constexpr unsigned int FJFBKANFKKD_TypeDefinitionIndex = 89419;

class FJFBKANFKKD : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	// static const ::System::Single GPBJHOPGOEB; // 0x0
	::UnityEngine::GameObject* LJGOOAEOHCF; // 0x10
	::UnityEngine::ParticleSystem* _GANLPEEACCI_k__BackingField; // 0x18
	::MoleMole::Timeline::ZNetEffectPlayableAsset* EPCINILILGN; // 0x20
	::System::Single FMEBDAILJLO; // 0x28
	::System::Single OPINHHMJCGI; // 0x2C
	::System::UInt32 DDMKKILECII; // 0x30
	::System::Boolean ECPCEINPHNF; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFBKANFKKD__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData PHHDCIKMJBO, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + FJFBKANFKKD_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, PHHDCIKMJBO, JCFHEPFEJIE);
	}

	::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FJFBKANFKKD_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FJFBKANFKKD_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void ICOKLNEGFIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFBKANFKKD_ICOKLNEGFIM_OFFSET))(this);
	}

	::UnityEngine::ParticleSystem* AFIAFNAENHB()
	{
		return ((::UnityEngine::ParticleSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFBKANFKKD_AFIAFNAENHB_OFFSET))(this);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FJFBKANFKKD_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::Timeline::ZNetEffectPlayableAsset_FollowControl* BCEKMJGNBME()
	{
		return ((::MoleMole::Timeline::ZNetEffectPlayableAsset_FollowControl*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJFBKANFKKD_BCEKMJGNBME_OFFSET))(this);
	}

	::System::Void LKDLBNLOOCI(::UnityEngine::ParticleSystem* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem*))((::PBYTE)hIl2Cpp + FJFBKANFKKD_LKDLBNLOOCI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FGPKPKECLBF(::UnityEngine::Transform* NIMHKGJMGJP, ::MoleMole::Config::ConfigPosRot* PDLGMAFEJED, ::AHGIOPELDGJ& OBCEJLCABML, ::UnityEngine::Vector3 HLJAFALLIOK, ::System::Boolean PPAENIABEOP, ::System::Boolean CCGPALPIDPE, ::System::Boolean JNLFEMAMBPG, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::Config::ConfigPosRot*, ::AHGIOPELDGJ&, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + FJFBKANFKKD_FGPKPKECLBF_OFFSET))(this, NIMHKGJMGJP, PDLGMAFEJED, OBCEJLCABML, HLJAFALLIOK, PPAENIABEOP, CCGPALPIDPE, JNLFEMAMBPG, FEDKEGKPIPC);
	}

	::System::Void LNANCHPNCKH(::UnityEngine::Transform* GGDKCCJEMNI, ::MoleMole::Timeline::ZNetEffectPlayableAsset_AbilityScriptParm* IHPDFNNAFNF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::Timeline::ZNetEffectPlayableAsset_AbilityScriptParm*))((::PBYTE)hIl2Cpp + FJFBKANFKKD_LNANCHPNCKH_OFFSET))(this, GGDKCCJEMNI, IHPDFNNAFNF);
	}

	::System::Boolean GBELNFPGOJD(::UnityEngine::Transform* NIMHKGJMGJP, ::MoleMole::Config::ConfigPosRot* PDLGMAFEJED, ::UnityEngine::Vector3 DPMGKOELAAK, ::UnityEngine::Quaternion JFOEKHHHJMB, ::FNGGEMPMFML LIOKNMPPBHA, ::AHGIOPELDGJ& OBCEJLCABML, ::UnityEngine::Vector3 HLJAFALLIOK, ::System::Boolean PPAENIABEOP, ::System::Boolean LJLAANFOMCF, ::System::Boolean CCGPALPIDPE, ::System::Boolean JNLFEMAMBPG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::Config::ConfigPosRot*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::FNGGEMPMFML, ::AHGIOPELDGJ&, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FJFBKANFKKD_GBELNFPGOJD_OFFSET))(this, NIMHKGJMGJP, PDLGMAFEJED, DPMGKOELAAK, JFOEKHHHJMB, LIOKNMPPBHA, OBCEJLCABML, HLJAFALLIOK, PPAENIABEOP, LJLAANFOMCF, CCGPALPIDPE, JNLFEMAMBPG);
	}

	static ::System::Void NOGKAEKOLPG(::UnityEngine::Transform* GGDKCCJEMNI, ::MoleMole::Timeline::ZNetEffectPlayableAsset_FollowControl* JEDMONIDEOB, ::UnityEngine::Transform* CGCEAIAHMAB, ::UnityEngine::Transform* LCPDNMJPLNI)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::MoleMole::Timeline::ZNetEffectPlayableAsset_FollowControl*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FJFBKANFKKD_NOGKAEKOLPG_OFFSET))(GGDKCCJEMNI, JEDMONIDEOB, CGCEAIAHMAB, LCPDNMJPLNI);
	}

	::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + FJFBKANFKKD_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + FJFBKANFKKD_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::UnityEngine::Playables::ScriptPlayable_1<::FJFBKANFKKD*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* KIMOCAHAKOB, ::UnityEngine::ParticleSystem* MDGNKOIMIDJ, ::System::Boolean OFBFDMBOBJH, ::System::UInt32 NJEHLDINJIK, ::MoleMole::Timeline::ZNetEffectPlayableAsset* LFBNOKMPBLP)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::FJFBKANFKKD*>(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::ParticleSystem*, ::System::Boolean, ::System::UInt32, ::MoleMole::Timeline::ZNetEffectPlayableAsset*))((::PBYTE)hIl2Cpp + FJFBKANFKKD_FCMCFAJKCED_OFFSET))(EEMMJIIDEIO, KIMOCAHAKOB, MDGNKOIMIDJ, OFBFDMBOBJH, NJEHLDINJIK, LFBNOKMPBLP);
	}

	static ::System::Void NLFEGOBBLOJ(::UnityEngine::Transform* GGDKCCJEMNI, ::MoleMole::Timeline::ZNetEffectPlayableAsset* MFBDFLHHLHB, ::UnityEngine::Transform* CGCEAIAHMAB, ::UnityEngine::Transform* LCPDNMJPLNI, ::System::Boolean MDBOBCHJIND, ::MoleMole::Timeline::ZNetEffectPlayableAsset_AbilityScriptParm* IHPDFNNAFNF, ::System::Single EKAJHPBELJG)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::MoleMole::Timeline::ZNetEffectPlayableAsset*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Boolean, ::MoleMole::Timeline::ZNetEffectPlayableAsset_AbilityScriptParm*, ::System::Single))((::PBYTE)hIl2Cpp + FJFBKANFKKD_NLFEGOBBLOJ_OFFSET))(GGDKCCJEMNI, MFBDFLHHLHB, CGCEAIAHMAB, LCPDNMJPLNI, MDBOBCHJIND, IHPDFNNAFNF, EKAJHPBELJG);
	}

	::System::Void ILENMDENOMI(::UnityEngine::GameObject* KIMOCAHAKOB, ::UnityEngine::ParticleSystem* BHENIDDKLLL, ::System::Boolean OFBFDMBOBJH, ::System::UInt32 NJEHLDINJIK, ::MoleMole::Timeline::ZNetEffectPlayableAsset* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::ParticleSystem*, ::System::Boolean, ::System::UInt32, ::MoleMole::Timeline::ZNetEffectPlayableAsset*))((::PBYTE)hIl2Cpp + FJFBKANFKKD_ILENMDENOMI_OFFSET))(this, KIMOCAHAKOB, BHENIDDKLLL, OFBFDMBOBJH, NJEHLDINJIK, LFBNOKMPBLP);
	}

	::System::Boolean IFKNECKABEC(::UnityEngine::Transform* NIMHKGJMGJP, ::MoleMole::Config::ConfigPosRot* LPEFNCBDEPN, ::AHGIOPELDGJ& OBCEJLCABML, ::System::Boolean JNLFEMAMBPG, ::EEDKBBELBEL* FEDKEGKPIPC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::Config::ConfigPosRot*, ::AHGIOPELDGJ&, ::System::Boolean, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + FJFBKANFKKD_IFKNECKABEC_OFFSET))(this, NIMHKGJMGJP, LPEFNCBDEPN, OBCEJLCABML, JNLFEMAMBPG, FEDKEGKPIPC);
	}
};
