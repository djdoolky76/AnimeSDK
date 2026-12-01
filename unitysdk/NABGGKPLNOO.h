#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCPHIDBAGPN.h"
#include "unitysdk/DIBEEPGKIIK.h"
#include "unitysdk/Foundation/NativeVariableArray_1.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariableArray_1.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariable_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/MoleMole/Photo/BlendSpaceBlendParameter.h"
#include "unitysdk/UnityEngine/Animations/AnimationMixerPlayable.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Playables/ScriptPlayable_1.h"

#define NABGGKPLNOO_ABKAAFOBOFI_OFFSET UNITYSDK_OFFSET(0x14FCE4A0)
#define NABGGKPLNOO_APBBCNHDNCL_OFFSET UNITYSDK_OFFSET(0x14FCDC20)
#define NABGGKPLNOO_BGKFIACAJOA_OFFSET UNITYSDK_OFFSET(0x14FCDC10)
#define NABGGKPLNOO_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x14FCC740)
#define NABGGKPLNOO_FHDFEBNGDKN_OFFSET UNITYSDK_OFFSET(0x14FCE390)
#define NABGGKPLNOO_GBMLBNACBFN_OFFSET UNITYSDK_OFFSET(0x14FCD870)
#define NABGGKPLNOO_HEFFLENANIP_OFFSET UNITYSDK_OFFSET(0x14FCE3A0)
#define NABGGKPLNOO_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x14FCC960)
#define NABGGKPLNOO_KIIMPINKNIE_OFFSET UNITYSDK_OFFSET(0x14FCD880)
#define NABGGKPLNOO_PAGNBLEIAAJ_OFFSET UNITYSDK_OFFSET(0x14FCE3D0)
#define NABGGKPLNOO_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x14FCC8B0)
#define NABGGKPLNOO_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x14FCC9D0)
#define NABGGKPLNOO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14FCC680)
#define NABGGKPLNOO__CTOR_OFFSET UNITYSDK_OFFSET(0x14FCC440)

inline static constexpr unsigned int NABGGKPLNOO_TypeDefinitionIndex = 62722;

class NABGGKPLNOO : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::Foundation::ReadOnlyNativeVariable_1<::System::Single> FLEJGMNPMLE; // 0x10
	::System::Byte _padding0[0x8];
	::System::Boolean OBEKIMMDKBG; // 0x20
	::System::Byte _padding1[0x3];
	::MoleMole::Photo::BlendSpaceBlendParameter IHFDJANBCPN; // 0x24
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x30
	::UnityEngine::Animations::AnimationMixerPlayable BMNJHHANGKO; // 0xC0
	::System::Single OFNNOKBKCFG; // 0xD0
	::System::Single EGJJIGDAGAD; // 0xD4
	::Foundation::NativeVariableArray_1<::System::Single> KGGFKDMCLAI; // 0xD8
	::System::Byte _padding2[0x8];
	::Foundation::ReadOnlyNativeVariableArray_1<::DIBEEPGKIIK> OFAIMKDOANG; // 0xE8
	::System::Byte _padding3[0x8];
	::Foundation::ReadOnlyNativeVariableArray_1<::DCPHIDBAGPN> MJJHACAHKJM; // 0xF8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABGGKPLNOO__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::UnityEngine::Animations::AnimationMixerPlayable HGPLAHHHMOG, ::Foundation::ReadOnlyNativeVariable_1<::System::Single> CFCDPABNHCJ, ::Foundation::ReadOnlyNativeVariableArray_1<::DCPHIDBAGPN> DPDHOCBNEEF, ::Foundation::ReadOnlyNativeVariableArray_1<::DIBEEPGKIIK> ODDLMKPMPFK, ::Foundation::NativeVariableArray_1<::System::Single> DAHLIJCKGDC, ::MoleMole::Photo::BlendSpaceBlendParameter GCDJDOKNMOO, ::GEGKBEKBOJN JFOCNGJBBPF, ::System::Single LNACKEELBPK, ::System::Boolean JGLOKGEOINI, ::System::Single PNAJLBOHIIN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationMixerPlayable, ::Foundation::ReadOnlyNativeVariable_1<::System::Single>, ::Foundation::ReadOnlyNativeVariableArray_1<::DCPHIDBAGPN>, ::Foundation::ReadOnlyNativeVariableArray_1<::DIBEEPGKIIK>, ::Foundation::NativeVariableArray_1<::System::Single>, ::MoleMole::Photo::BlendSpaceBlendParameter, ::GEGKBEKBOJN, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + NABGGKPLNOO__CTOR_1_OFFSET))(this, HGPLAHHHMOG, CFCDPABNHCJ, DPDHOCBNEEF, ODDLMKPMPFK, DAHLIJCKGDC, GCDJDOKNMOO, JFOCNGJBBPF, LNACKEELBPK, JGLOKGEOINI, PNAJLBOHIIN);
	}

	::UnityEngine::Playables::ScriptPlayable_1<::NABGGKPLNOO*> FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Playables::ScriptPlayable_1<::NABGGKPLNOO*>(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + NABGGKPLNOO_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NABGGKPLNOO_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + NABGGKPLNOO_HLNNLPCAHKD_OFFSET))(this);
	}

	::System::Void PrepareFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + NABGGKPLNOO_PREPAREFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void GBMLBNACBFN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NABGGKPLNOO_GBMLBNACBFN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KIIMPINKNIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABGGKPLNOO_KIIMPINKNIE_OFFSET))(this);
	}

	::System::Void BGKFIACAJOA(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + NABGGKPLNOO_BGKFIACAJOA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Double APBBCNHDNCL(::System::Single CHBEMBEMHDP)
	{
		return ((::System::Double(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NABGGKPLNOO_APBBCNHDNCL_OFFSET))(this, CHBEMBEMHDP);
	}

	::System::Single FHDFEBNGDKN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NABGGKPLNOO_FHDFEBNGDKN_OFFSET))(this);
	}

	::System::Single HEFFLENANIP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NABGGKPLNOO_HEFFLENANIP_OFFSET))(this);
	}

	::Foundation::NativeVariable_1<::System::Single> PAGNBLEIAAJ()
	{
		return ((::Foundation::NativeVariable_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + NABGGKPLNOO_PAGNBLEIAAJ_OFFSET))(this);
	}

	::System::Void ABKAAFOBOFI(::Foundation::NativeVariable_1<::System::Single> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NativeVariable_1<::System::Single>))((::PBYTE)hIl2Cpp + NABGGKPLNOO_ABKAAFOBOFI_OFFSET))(this, HNKPIJBBEMN);
	}
};
