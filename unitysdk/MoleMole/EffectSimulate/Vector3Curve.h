#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_ADFKFEINBKB_OFFSET UNITYSDK_OFFSET(0x1C2CB6B0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_CEMAPAOLGIO_OFFSET UNITYSDK_OFFSET(0x1C2CC5E0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1C2CB1D0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_DJDKPPHEEHL_OFFSET UNITYSDK_OFFSET(0x1C2CC630)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_DLMLNBMHJDP_OFFSET UNITYSDK_OFFSET(0x1C2CB5B0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_DMNMIEDCGPL_OFFSET UNITYSDK_OFFSET(0x1C2CC320)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_INFHMPAKGLH_OFFSET UNITYSDK_OFFSET(0x1C2CB4C0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_LFKGMIMAJGF_OFFSET UNITYSDK_OFFSET(0x1C2CC520)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_MIGDJPOKJDE_OFFSET UNITYSDK_OFFSET(0x1C2CBCB0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_OBBFCHKBDPA_OFFSET UNITYSDK_OFFSET(0x1C2CC560)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_OHNCNHPNOEM_OFFSET UNITYSDK_OFFSET(0x1C2CBC40)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_OMBHPANPAOH_OFFSET UNITYSDK_OFFSET(0x1C2CC620)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_POEFOFKFIIP_OFFSET UNITYSDK_OFFSET(0x1C2CBBC0)
#define MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2CB110)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int Vector3Curve_TypeDefinitionIndex = 89378;

	class Vector3Curve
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

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 CHJNLPFIIMA(::System::Single IANBFFEKMCG, ::UnityEngine::Vector3 GKICAOPGJHL)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_CHJNLPFIIMA_OFFSET))(this, IANBFFEKMCG, GKICAOPGJHL);
		}

		::UnityEngine::Vector3 DLMLNBMHJDP(::UnityEngine::Vector3 HAKINBGPAOC, ::UnityEngine::Vector3 IJDFBIBLEJA, ::System::Single FMFNCMCILOL)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_DLMLNBMHJDP_OFFSET))(this, HAKINBGPAOC, IJDFBIBLEJA, FMFNCMCILOL);
		}

		::System::Void ADFKFEINBKB(::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_ADFKFEINBKB_OFFSET))(this, NKEKHKDPNKD);
		}

		::System::Void MIGDJPOKJDE(::System::Int32 NKEKHKDPNKD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_MIGDJPOKJDE_OFFSET))(this, NKEKHKDPNKD);
		}

		::UnityEngine::AnimationCurve* OHNCNHPNOEM(::System::Int32 NKEKHKDPNKD)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_OHNCNHPNOEM_OFFSET))(this, NKEKHKDPNKD);
		}

		::System::Void POEFOFKFIIP(::System::Int32 NKEKHKDPNKD, ::System::Boolean BNAKFKHPKDO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_POEFOFKFIIP_OFFSET))(this, NKEKHKDPNKD, BNAKFKHPKDO);
		}

		::System::Void DMNMIEDCGPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_DMNMIEDCGPL_OFFSET))(this);
		}

		::System::Void LFKGMIMAJGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_LFKGMIMAJGF_OFFSET))(this);
		}

		::System::String* OBBFCHKBDPA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_OBBFCHKBDPA_OFFSET))(this);
		}

		::System::Single INFHMPAKGLH(::System::Single IANBFFEKMCG, ::System::Single AKAGJNHJPAN, ::System::Boolean HPDIMMLLJOD, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::UnityEngine::AnimationCurve* EOPFNFBJLNJ, ::UnityEngine::AnimationCurve* DBDKEHJDEML)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_INFHMPAKGLH_OFFSET))(this, IANBFFEKMCG, AKAGJNHJPAN, HPDIMMLLJOD, KGODOGFKCCK, EOPFNFBJLNJ, DBDKEHJDEML);
		}

		::System::Void CEMAPAOLGIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_CEMAPAOLGIO_OFFSET))(this);
		}

		::System::Void OMBHPANPAOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_OMBHPANPAOH_OFFSET))(this);
		}

		::System::Void DJDKPPHEEHL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_VECTOR3CURVE_DJDKPPHEEHL_OFFSET))(this);
		}
	};
}
