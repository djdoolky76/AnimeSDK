#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_ADFKFEINBKB_OFFSET UNITYSDK_OFFSET(0x131502A0)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_CEMAPAOLGIO_OFFSET UNITYSDK_OFFSET(0x13151340)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1314FCD0)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_DJDKPPHEEHL_OFFSET UNITYSDK_OFFSET(0x131514B0)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_DLMLNBMHJDP_OFFSET UNITYSDK_OFFSET(0x131501D0)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_DMNMIEDCGPL_OFFSET UNITYSDK_OFFSET(0x13151040)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_INFHMPAKGLH_OFFSET UNITYSDK_OFFSET(0x131500A0)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_KDCHNNDODFN_OFFSET UNITYSDK_OFFSET(0x131512C0)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_LFKGMIMAJGF_OFFSET UNITYSDK_OFFSET(0x13151300)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_MIGDJPOKJDE_OFFSET UNITYSDK_OFFSET(0x13150950)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_OBBFCHKBDPA_OFFSET UNITYSDK_OFFSET(0x13151380)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_OHNCNHPNOEM_OFFSET UNITYSDK_OFFSET(0x131508C0)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_OMBHPANPAOH_OFFSET UNITYSDK_OFFSET(0x131514A0)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_PKNEDOIGABF_OFFSET UNITYSDK_OFFSET(0x13151410)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE_POEFOFKFIIP_OFFSET UNITYSDK_OFFSET(0x13150830)
#define MOLEMOLE_EFFECTSIMULATE_UVCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x1314FBF0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int UVCurve_TypeDefinitionIndex = 50527;

	class UVCurve
	{
	public:
		// static const ::System::String* TILING_TITLE_HOR_GROUP_NAME; // 0x0
		// static const ::System::String* TILING_XY_HOR_GROUP_NAME; // 0x0
		// static const ::System::String* OFFSET_TITLE_HOR_GROUP_NAME; // 0x0
		// static const ::System::String* OFFSET_XY_HOR_GROUP_NAME; // 0x0
		// static const ::System::Single FIRST_LABEL_ITEM_WIDTH; // 0x0
		// static const ::System::Single SECOND_LABEL_ITEM_WIDTH; // 0x0
		::System::Boolean tilingSameOnVec; // 0x90
		::System::Boolean xUseCurve; // 0x91
		::System::Byte _padding0[0x6];
		::UnityEngine::AnimationCurve* xCurve; // 0x98
		::System::Boolean yUseCurve; // 0xA0
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* yCurve; // 0xA8
		::System::Boolean offsetSameOnVec; // 0xB0
		::System::Boolean zUseCurve; // 0xB1
		::System::Byte _padding2[0x6];
		::UnityEngine::AnimationCurve* zCurve; // 0xB8
		::System::Boolean wUseCurve; // 0xC0
		::System::Byte _padding3[0x7];
		::UnityEngine::AnimationCurve* wCurve; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector4 CHJNLPFIIMA(::System::Single IANBFFEKMCG, ::UnityEngine::Vector4 GKIAOOOJNPA)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Single, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_CHJNLPFIIMA_OFFSET))(this, IANBFFEKMCG, GKIAOOOJNPA);
		}

		::UnityEngine::Vector4 DLMLNBMHJDP(::UnityEngine::Vector4 HAKINBGPAOC, ::UnityEngine::Vector4 IJDFBIBLEJA, ::System::Single FMFNCMCILOL)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_DLMLNBMHJDP_OFFSET))(this, HAKINBGPAOC, IJDFBIBLEJA, FMFNCMCILOL);
		}

		::System::Void ADFKFEINBKB(::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_ADFKFEINBKB_OFFSET))(this, NKEKHKDPNKD);
		}

		::System::Void MIGDJPOKJDE(::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_MIGDJPOKJDE_OFFSET))(this, NKEKHKDPNKD);
		}

		::UnityEngine::AnimationCurve* OHNCNHPNOEM(::System::Int32 NKEKHKDPNKD)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_OHNCNHPNOEM_OFFSET))(this, NKEKHKDPNKD);
		}

		::System::Void POEFOFKFIIP(::System::Int32 NKEKHKDPNKD, ::System::Boolean BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_POEFOFKFIIP_OFFSET))(this, NKEKHKDPNKD, BNAKFKHPKDO);
		}

		::System::Void DMNMIEDCGPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_DMNMIEDCGPL_OFFSET))(this);
		}

		::System::Void KDCHNNDODFN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_KDCHNNDODFN_OFFSET))(this);
		}

		::System::Void LFKGMIMAJGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_LFKGMIMAJGF_OFFSET))(this);
		}

		::System::Void CEMAPAOLGIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_CEMAPAOLGIO_OFFSET))(this);
		}

		::System::String* OBBFCHKBDPA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_OBBFCHKBDPA_OFFSET))(this);
		}

		::System::String* PKNEDOIGABF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_PKNEDOIGABF_OFFSET))(this);
		}

		::System::Void OMBHPANPAOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_OMBHPANPAOH_OFFSET))(this);
		}

		::System::Void DJDKPPHEEHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_DJDKPPHEEHL_OFFSET))(this);
		}

		::System::Single INFHMPAKGLH(::System::Single IANBFFEKMCG, ::System::Single AKAGJNHJPAN, ::System::Boolean HPDIMMLLJOD, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::UnityEngine::AnimationCurve* EOPFNFBJLNJ, ::UnityEngine::AnimationCurve* DBDKEHJDEML, ::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_UVCURVE_INFHMPAKGLH_OFFSET))(this, IANBFFEKMCG, AKAGJNHJPAN, HPDIMMLLJOD, KGODOGFKCCK, EOPFNFBJLNJ, DBDKEHJDEML, NKEKHKDPNKD);
		}
	};
}
