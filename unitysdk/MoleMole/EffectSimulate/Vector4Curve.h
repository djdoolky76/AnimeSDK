#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_ADFKFEINBKB_OFFSET UNITYSDK_OFFSET(0x13151B40)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_CEMAPAOLGIO_OFFSET UNITYSDK_OFFSET(0x13152CB0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x131515D0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_DJDKPPHEEHL_OFFSET UNITYSDK_OFFSET(0x13152BF0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_DLMLNBMHJDP_OFFSET UNITYSDK_OFFSET(0x13151A70)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_DMNMIEDCGPL_OFFSET UNITYSDK_OFFSET(0x131528E0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_INFHMPAKGLH_OFFSET UNITYSDK_OFFSET(0x13151980)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_KDCHNNDODFN_OFFSET UNITYSDK_OFFSET(0x13152BB0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_LFKGMIMAJGF_OFFSET UNITYSDK_OFFSET(0x13152B60)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_MIGDJPOKJDE_OFFSET UNITYSDK_OFFSET(0x131521F0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_OBBFCHKBDPA_OFFSET UNITYSDK_OFFSET(0x13152C30)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_OHNCNHPNOEM_OFFSET UNITYSDK_OFFSET(0x13152160)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_OMBHPANPAOH_OFFSET UNITYSDK_OFFSET(0x13152BA0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_POEFOFKFIIP_OFFSET UNITYSDK_OFFSET(0x131520D0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x131514F0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int Vector4Curve_TypeDefinitionIndex = 70318;

	class Vector4Curve
	{
	public:
		::System::Boolean sameOnVec; // 0x90
		::System::Boolean xUseCurve; // 0x91
		::System::Byte _padding0[0x6];
		::UnityEngine::AnimationCurve* xCurve; // 0x98
		::System::Boolean yUseCurve; // 0xA0
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* yCurve; // 0xA8
		::System::Boolean zUseCurve; // 0xB0
		::System::Byte _padding2[0x7];
		::UnityEngine::AnimationCurve* zCurve; // 0xB8
		::System::Boolean wUseCurve; // 0xC0
		::System::Byte _padding3[0x7];
		::UnityEngine::AnimationCurve* wCurve; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector4 CHJNLPFIIMA(::System::Single IANBFFEKMCG, ::UnityEngine::Vector4 GKIAOOOJNPA)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Single, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_CHJNLPFIIMA_OFFSET))(this, IANBFFEKMCG, GKIAOOOJNPA);
		}

		::UnityEngine::Vector4 DLMLNBMHJDP(::UnityEngine::Vector4 HAKINBGPAOC, ::UnityEngine::Vector4 IJDFBIBLEJA, ::System::Single FMFNCMCILOL)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_DLMLNBMHJDP_OFFSET))(this, HAKINBGPAOC, IJDFBIBLEJA, FMFNCMCILOL);
		}

		::System::Void ADFKFEINBKB(::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_ADFKFEINBKB_OFFSET))(this, NKEKHKDPNKD);
		}

		::System::Void MIGDJPOKJDE(::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_MIGDJPOKJDE_OFFSET))(this, NKEKHKDPNKD);
		}

		::UnityEngine::AnimationCurve* OHNCNHPNOEM(::System::Int32 NKEKHKDPNKD)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_OHNCNHPNOEM_OFFSET))(this, NKEKHKDPNKD);
		}

		::System::Void POEFOFKFIIP(::System::Int32 NKEKHKDPNKD, ::System::Boolean BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_POEFOFKFIIP_OFFSET))(this, NKEKHKDPNKD, BNAKFKHPKDO);
		}

		::System::Void DMNMIEDCGPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_DMNMIEDCGPL_OFFSET))(this);
		}

		::System::Void LFKGMIMAJGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_LFKGMIMAJGF_OFFSET))(this);
		}

		::System::Void OMBHPANPAOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_OMBHPANPAOH_OFFSET))(this);
		}

		::System::Void KDCHNNDODFN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_KDCHNNDODFN_OFFSET))(this);
		}

		::System::Void DJDKPPHEEHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_DJDKPPHEEHL_OFFSET))(this);
		}

		::System::String* OBBFCHKBDPA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_OBBFCHKBDPA_OFFSET))(this);
		}

		::System::Single INFHMPAKGLH(::System::Single IANBFFEKMCG, ::System::Single AKAGJNHJPAN, ::System::Boolean HPDIMMLLJOD, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::UnityEngine::AnimationCurve* EOPFNFBJLNJ, ::UnityEngine::AnimationCurve* DBDKEHJDEML)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_INFHMPAKGLH_OFFSET))(this, IANBFFEKMCG, AKAGJNHJPAN, HPDIMMLLJOD, KGODOGFKCCK, EOPFNFBJLNJ, DBDKEHJDEML);
		}

		::System::Void CEMAPAOLGIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR4CURVE_CEMAPAOLGIO_OFFSET))(this);
		}
	};
}
