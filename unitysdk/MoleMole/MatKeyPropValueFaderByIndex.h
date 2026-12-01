#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/RendererFader.h"

namespace MoleMole { class MonoEffect; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x14F06CE0)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_BDBMDELFEEE_OFFSET UNITYSDK_OFFSET(0x14F06B30)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14F067F0)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_EIJGNALLCJF_OFFSET UNITYSDK_OFFSET(0x14F06320)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_GET_HASINSMAT_OFFSET UNITYSDK_OFFSET(0x14F06310)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_GET_MAT_OFFSET UNITYSDK_OFFSET(0x14F06090)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_GET_MONOEFFECT_OFFSET UNITYSDK_OFFSET(0x14F06080)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14F06D70)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x14F06F20)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_MJFFEDNAHNC_OFFSET UNITYSDK_OFFSET(0x14F06D20)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_NDFJFDHPGIP_OFFSET UNITYSDK_OFFSET(0x14F064D0)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x14F06640)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14F068D0)
#define MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x14F06B20)

namespace MoleMole
{
	inline static constexpr unsigned int MatKeyPropValueFaderByIndex_TypeDefinitionIndex = 56403;

	class MatKeyPropValueFaderByIndex : public ::MoleMole::RendererFader
	{
	public:
		::MoleMole::MonoEffect* monoEffect; // 0x28
		::System::Single lastVal; // 0x30
		::System::Single oriVal; // 0x34
		::System::Boolean _hasInsMat; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 _materialInstanceId; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX__CTOR_OFFSET))(this);
		}

		::MoleMole::MonoEffect* get_MonoEffect()
		{
			return ((::MoleMole::MonoEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_GET_MONOEFFECT_OFFSET))(this);
		}

		::UnityEngine::Material* get_mat()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_GET_MAT_OFFSET))(this);
		}

		::System::Boolean get_HasInsMat()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_GET_HASINSMAT_OFFSET))(this);
		}

		::System::Void EIJGNALLCJF(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_EIJGNALLCJF_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
		}

		::System::Void NDFJFDHPGIP(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_NDFJFDHPGIP_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
		}

		::System::Void OCBKAGJIFII(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_OCBKAGJIFII_OFFSET))(this, ECBMHIJAHHI);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_DISPOSE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_TOSTRING_OFFSET))(this);
		}

		::System::Void BDBMDELFEEE(::System::Single FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_BDBMDELFEEE_OFFSET))(this, FMFNCMCILOL);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_BAFJFFOCDAC_OFFSET))(this);
		}

		::System::Void MJFFEDNAHNC(::System::Int32 FLFFMDNPFLO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_MJFFEDNAHNC_OFFSET))(this, FLFFMDNPFLO);
		}

		::System::Void KBMCCJFGBFI(::MoleMole::MonoEffect* KEBPMAEMOLL, ::System::Int32 INGKOAAOEAH, ::System::String* IFOBEJKJFHL, ::System::Single FEHBELGIPBL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffect*, ::System::Int32, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_KBMCCJFGBFI_OFFSET))(this, KEBPMAEMOLL, INGKOAAOEAH, IFOBEJKJFHL, FEHBELGIPBL);
		}

		::System::Void LHNHHEDFPIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYPROPVALUEFADERBYINDEX_LHNHHEDFPIK_OFFSET))(this);
		}
	};
}
