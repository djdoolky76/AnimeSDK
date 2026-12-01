#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AACAGEGMAON.h"
#include "unitysdk/JADADDDDACH.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/HJMOFABFFLM.h"
#include "unitysdk/NPCCrowd/Animation/FRefPose.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define HDANJLAELPA_FCGCOLGPBPP_1_OFFSET UNITYSDK_OFFSET(0x7EB1D0)
#define HDANJLAELPA_FCGCOLGPBPP_OFFSET UNITYSDK_OFFSET(0x7EAF30)
#define HDANJLAELPA_FENHKMOAFHF_OFFSET UNITYSDK_OFFSET(0x15C76290)
#define HDANJLAELPA_KODPCBMKGEC_1_OFFSET UNITYSDK_OFFSET(0x7EAFA0)
#define HDANJLAELPA_KODPCBMKGEC_OFFSET UNITYSDK_OFFSET(0x7EAEC0)
#define HDANJLAELPA_MGKHFLOAIMJ_1_OFFSET UNITYSDK_OFFSET(0x7EAE90)
#define HDANJLAELPA_MGKHFLOAIMJ_OFFSET UNITYSDK_OFFSET(0x7EAE20)
#define HDANJLAELPA_MMHPFCCKGKJ_OFFSET UNITYSDK_OFFSET(0x15C76570)
#define HDANJLAELPA_PFOMOFFOCML_1_OFFSET UNITYSDK_OFFSET(0x7EAFD0)
#define HDANJLAELPA_PFOMOFFOCML_OFFSET UNITYSDK_OFFSET(0x7EAD80)
#define HDANJLAELPA__CTOR_OFFSET UNITYSDK_OFFSET(0x7EACB0)

inline static constexpr unsigned int HDANJLAELPA_TypeDefinitionIndex = 86409;

struct alignas(8) HDANJLAELPA
{
	::System::ReadOnlySpan_1_F48FB86071006F3E<::JADADDDDACH> GHDBAFHFDKK; // 0x10
	::System::Byte _padding0[0x10];
	::System::Single FKNDAKHEFNO; // 0x28
	::System::Single LIPOBABBPFG; // 0x2C
	::UnityEngine::Vector3 LFOILJGFDFO; // 0x30
	::AACAGEGMAON CMGJKKJLPMD; // 0x3C
	::System::Single BAHNMGPFGCG; // 0x44
	::System::Single JGANNHKKDIF; // 0x48
	::System::Byte _padding1[0x4];
	::System::ReadOnlySpan_1_F48FB86071006F3E<::AACAGEGMAON> DCMDOHIMFPA; // 0x50
	::System::Byte _padding2[0x10];
	::System::Single NOJENHIADOF; // 0x68
	::System::Single DMCLNFBEDJK; // 0x6C
	::System::Int32 COGDDIINNLH; // 0x70

	::System::Void _ctor(::System::ReadOnlySpan_1_F48FB86071006F3E<::JADADDDDACH> OGJCEEPFDGF, ::System::Single PIPOFODDDOM, ::System::Single HGKOIGIHLHG, ::UnityEngine::Vector3 IAOHNHPCCLP, ::AACAGEGMAON MEKDCJFGFBD, ::System::Single EIHJGCIIAOB, ::System::Single GGGIKJBBPPB, ::System::ReadOnlySpan_1_F48FB86071006F3E<::AACAGEGMAON> GCGGCPOEMBO, ::System::Single BIPNNAENCAD, ::System::Single DOMPGOLNPHH, ::System::Int32 JJJNMBBHNFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::JADADDDDACH>, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::AACAGEGMAON, ::System::Single, ::System::Single, ::System::ReadOnlySpan_1_F48FB86071006F3E<::AACAGEGMAON>, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + HDANJLAELPA__CTOR_OFFSET))(this, OGJCEEPFDGF, PIPOFODDDOM, HGKOIGIHLHG, IAOHNHPCCLP, MEKDCJFGFBD, EIHJGCIIAOB, GGGIKJBBPPB, GCGGCPOEMBO, BIPNNAENCAD, DOMPGOLNPHH, JJJNMBBHNFL);
	}

	::System::Void PFOMOFFOCML(::HJMOFABFFLM& EODBFBCGLEH, ::UnityEngine::Vector3 KLJNDHAENLG, ::System::Single PINOEPMCMDB)
	{
		return ((::System::Void(*)(::PVOID, ::HJMOFABFFLM&, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HDANJLAELPA_PFOMOFFOCML_OFFSET))(this, EODBFBCGLEH, KLJNDHAENLG, PINOEPMCMDB);
	}

	::System::Void MGKHFLOAIMJ(::NPCCrowd::Animation::FRefPose EODBFBCGLEH, ::UnityEngine::Vector3 KLJNDHAENLG, ::System::Single OIBCAPAAPMH)
	{
		return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::FRefPose, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HDANJLAELPA_MGKHFLOAIMJ_OFFSET))(this, EODBFBCGLEH, KLJNDHAENLG, OIBCAPAAPMH);
	}

	static ::UnityEngine::Quaternion MMHPFCCKGKJ(::UnityEngine::Quaternion MPGOILHFHMA, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AJHCBBNPADA, ::System::Single PINOEPMCMDB)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HDANJLAELPA_MMHPFCCKGKJ_OFFSET))(MPGOILHFHMA, KOJOGEIJCOL, AJHCBBNPADA, PINOEPMCMDB);
	}

	::System::Void MGKHFLOAIMJ_1(::HJMOFABFFLM& EODBFBCGLEH, ::UnityEngine::Vector3 KLJNDHAENLG, ::System::Single OIBCAPAAPMH)
	{
		return ((::System::Void(*)(::PVOID, ::HJMOFABFFLM&, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HDANJLAELPA_MGKHFLOAIMJ_1_OFFSET))(this, EODBFBCGLEH, KLJNDHAENLG, OIBCAPAAPMH);
	}

	::System::Void KODPCBMKGEC(::NPCCrowd::Animation::FRefPose EODBFBCGLEH, ::UnityEngine::Vector3 KLJNDHAENLG, ::System::Single OIBCAPAAPMH)
	{
		return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::FRefPose, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HDANJLAELPA_KODPCBMKGEC_OFFSET))(this, EODBFBCGLEH, KLJNDHAENLG, OIBCAPAAPMH);
	}

	::System::Void FCGCOLGPBPP(::NPCCrowd::Animation::FRefPose EODBFBCGLEH, ::UnityEngine::Vector3 KLJNDHAENLG, ::System::Single OIBCAPAAPMH)
	{
		return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::FRefPose, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HDANJLAELPA_FCGCOLGPBPP_OFFSET))(this, EODBFBCGLEH, KLJNDHAENLG, OIBCAPAAPMH);
	}

	::System::Void KODPCBMKGEC_1(::HJMOFABFFLM& EODBFBCGLEH, ::UnityEngine::Vector3 KLJNDHAENLG, ::System::Single OIBCAPAAPMH)
	{
		return ((::System::Void(*)(::PVOID, ::HJMOFABFFLM&, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HDANJLAELPA_KODPCBMKGEC_1_OFFSET))(this, EODBFBCGLEH, KLJNDHAENLG, OIBCAPAAPMH);
	}

	static ::System::Single FENHKMOAFHF(::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 GPAOLDMCDAJ, ::System::Single MLLCIDOJIGF, ::System::Int32 DCKCACCICEN)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + HDANJLAELPA_FENHKMOAFHF_OFFSET))(KOJOGEIJCOL, GPAOLDMCDAJ, MLLCIDOJIGF, DCKCACCICEN);
	}

	::System::Void PFOMOFFOCML_1(::NPCCrowd::Animation::FRefPose EODBFBCGLEH, ::UnityEngine::Vector3 KLJNDHAENLG, ::System::Single PINOEPMCMDB)
	{
		return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::FRefPose, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HDANJLAELPA_PFOMOFFOCML_1_OFFSET))(this, EODBFBCGLEH, KLJNDHAENLG, PINOEPMCMDB);
	}

	::System::Void FCGCOLGPBPP_1(::HJMOFABFFLM& EODBFBCGLEH, ::UnityEngine::Vector3 KLJNDHAENLG, ::System::Single OIBCAPAAPMH)
	{
		return ((::System::Void(*)(::PVOID, ::HJMOFABFFLM&, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HDANJLAELPA_FCGCOLGPBPP_1_OFFSET))(this, EODBFBCGLEH, KLJNDHAENLG, OIBCAPAAPMH);
	}
};
