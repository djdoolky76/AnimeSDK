#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_ADFKFEINBKB_OFFSET UNITYSDK_OFFSET(0x14ED92E0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_CEMAPAOLGIO_OFFSET UNITYSDK_OFFSET(0x14ED9FC0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x14ED8F30)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_DLMLNBMHJDP_OFFSET UNITYSDK_OFFSET(0x14ED9220)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_DMNMIEDCGPL_OFFSET UNITYSDK_OFFSET(0x14ED9E50)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_INFHMPAKGLH_OFFSET UNITYSDK_OFFSET(0x14ED9130)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_LFKGMIMAJGF_OFFSET UNITYSDK_OFFSET(0x14EDA090)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_MIGDJPOKJDE_OFFSET UNITYSDK_OFFSET(0x14ED9870)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_OBBFCHKBDPA_OFFSET UNITYSDK_OFFSET(0x14EDA000)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_OHNCNHPNOEM_OFFSET UNITYSDK_OFFSET(0x14ED9800)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_OMBHPANPAOH_OFFSET UNITYSDK_OFFSET(0x14EDA080)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_POEFOFKFIIP_OFFSET UNITYSDK_OFFSET(0x14ED9790)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED8EA0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int Vector2Curve_TypeDefinitionIndex = 83929;

	class Vector2Curve
	{
	public:
		::System::Boolean sameOnVec; // 0x90
		::System::Boolean xUseCurve; // 0x91
		::System::Byte _padding0[0x6];
		::UnityEngine::AnimationCurve* xCurve; // 0x98
		::System::Boolean yUseCurve; // 0xA0
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* yCurve; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 CHJNLPFIIMA(::System::Single IANBFFEKMCG, ::UnityEngine::Vector2 GKIAOOOJNPA)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_CHJNLPFIIMA_OFFSET))(this, IANBFFEKMCG, GKIAOOOJNPA);
		}

		::UnityEngine::Vector2 DLMLNBMHJDP(::UnityEngine::Vector2 HAKINBGPAOC, ::UnityEngine::Vector2 IJDFBIBLEJA, ::System::Single FMFNCMCILOL)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_DLMLNBMHJDP_OFFSET))(this, HAKINBGPAOC, IJDFBIBLEJA, FMFNCMCILOL);
		}

		::System::Void ADFKFEINBKB(::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_ADFKFEINBKB_OFFSET))(this, NKEKHKDPNKD);
		}

		::System::Void MIGDJPOKJDE(::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_MIGDJPOKJDE_OFFSET))(this, NKEKHKDPNKD);
		}

		::UnityEngine::AnimationCurve* OHNCNHPNOEM(::System::Int32 NKEKHKDPNKD)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_OHNCNHPNOEM_OFFSET))(this, NKEKHKDPNKD);
		}

		::System::Void POEFOFKFIIP(::System::Int32 NKEKHKDPNKD, ::System::Boolean BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_POEFOFKFIIP_OFFSET))(this, NKEKHKDPNKD, BNAKFKHPKDO);
		}

		::System::Void DMNMIEDCGPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_DMNMIEDCGPL_OFFSET))(this);
		}

		::System::Void CEMAPAOLGIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_CEMAPAOLGIO_OFFSET))(this);
		}

		::System::Single INFHMPAKGLH(::System::Single IANBFFEKMCG, ::System::Single AKAGJNHJPAN, ::System::Boolean HPDIMMLLJOD, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::UnityEngine::AnimationCurve* EOPFNFBJLNJ, ::UnityEngine::AnimationCurve* DBDKEHJDEML)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_INFHMPAKGLH_OFFSET))(this, IANBFFEKMCG, AKAGJNHJPAN, HPDIMMLLJOD, KGODOGFKCCK, EOPFNFBJLNJ, DBDKEHJDEML);
		}

		::System::String* OBBFCHKBDPA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_OBBFCHKBDPA_OFFSET))(this);
		}

		::System::Void OMBHPANPAOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_OMBHPANPAOH_OFFSET))(this);
		}

		::System::Void LFKGMIMAJGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR2CURVE_LFKGMIMAJGF_OFFSET))(this);
		}
	};
}
