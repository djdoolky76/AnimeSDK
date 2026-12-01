#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/RendererFader.h"

namespace MoleMole { class MonoEffect; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define MOLEMOLE_MATKEYWORDFADERBYINDEX_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x16E75540)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_BDBMDELFEEE_OFFSET UNITYSDK_OFFSET(0x16E75060)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_BFFJANNLNPN_OFFSET UNITYSDK_OFFSET(0x16E75330)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_CKLLAPFPPLD_OFFSET UNITYSDK_OFFSET(0x16E74BA0)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16E74840)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_EIJGNALLCJF_OFFSET UNITYSDK_OFFSET(0x16E74100)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_FENBHEBCLOC_OFFSET UNITYSDK_OFFSET(0x16E74390)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_GET_MAT_OFFSET UNITYSDK_OFFSET(0x16E73D40)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_GET_MONOEFFECT_OFFSET UNITYSDK_OFFSET(0x16E73D30)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16E74DB0)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x16E74FC0)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_MJFFEDNAHNC_OFFSET UNITYSDK_OFFSET(0x16E752E0)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_NDFJFDHPGIP_OFFSET UNITYSDK_OFFSET(0x16E74460)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16E74670)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16E74920)
#define MOLEMOLE_MATKEYWORDFADERBYINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x16E74B90)

namespace MoleMole
{
	inline static constexpr unsigned int MatKeyWordFaderByIndex_TypeDefinitionIndex = 92248;

	class MatKeyWordFaderByIndex : public ::MoleMole::RendererFader
	{
	public:
		::MoleMole::MonoEffect* monoEffect; // 0x28
		::System::String* keyWord; // 0x30
		::System::Boolean lastVal; // 0x38
		::System::Boolean oriVal; // 0x39
		::System::Boolean _hasInsMat; // 0x3A
		::System::Boolean _hasInitialFxClipState; // 0x3B
		::System::Int32 _matInstanceId; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX__CTOR_OFFSET))(this);
		}

		::MoleMole::MonoEffect* get_MonoEffect()
		{
			return ((::MoleMole::MonoEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_GET_MONOEFFECT_OFFSET))(this);
		}

		::UnityEngine::Material* get_mat()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_GET_MAT_OFFSET))(this);
		}

		::System::Void EIJGNALLCJF(::UnityEngine::MaterialPropertyBlock*& HIKHIIBNFKD, ::System::Single FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_EIJGNALLCJF_OFFSET))(this, HIKHIIBNFKD, FMFNCMCILOL);
		}

		::System::Void NDFJFDHPGIP(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_NDFJFDHPGIP_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
		}

		::System::Void OCBKAGJIFII(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_OCBKAGJIFII_OFFSET))(this, ECBMHIJAHHI);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_DISPOSE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_TOSTRING_OFFSET))(this);
		}

		::System::Void CKLLAPFPPLD(::MoleMole::MonoEffect* KEBPMAEMOLL, ::System::Int32 ANILGLCNBKB, ::System::Boolean FEHBELGIPBL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffect*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_CKLLAPFPPLD_OFFSET))(this, KEBPMAEMOLL, ANILGLCNBKB, FEHBELGIPBL);
		}

		::System::Boolean FENBHEBCLOC(::System::Single FMFNCMCILOL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_FENBHEBCLOC_OFFSET))(this, FMFNCMCILOL);
		}

		::System::Void KBMCCJFGBFI(::MoleMole::MonoEffect* KEBPMAEMOLL, ::System::Int32 ANILGLCNBKB, ::System::String* IFOBEJKJFHL, ::System::Boolean FEHBELGIPBL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffect*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_KBMCCJFGBFI_OFFSET))(this, KEBPMAEMOLL, ANILGLCNBKB, IFOBEJKJFHL, FEHBELGIPBL);
		}

		::System::Void LHNHHEDFPIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_LHNHHEDFPIK_OFFSET))(this);
		}

		::System::Void BDBMDELFEEE(::System::Single FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_BDBMDELFEEE_OFFSET))(this, FMFNCMCILOL);
		}

		::System::Void MJFFEDNAHNC(::System::String* IFOBEJKJFHL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_MJFFEDNAHNC_OFFSET))(this, IFOBEJKJFHL);
		}

		::System::Void BFFJANNLNPN(::MoleMole::MonoEffect* KEBPMAEMOLL, ::System::Int32 ANILGLCNBKB, ::System::Boolean FEHBELGIPBL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffect*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_BFFJANNLNPN_OFFSET))(this, KEBPMAEMOLL, ANILGLCNBKB, FEHBELGIPBL);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MATKEYWORDFADERBYINDEX_BAFJFFOCDAC_OFFSET))(this);
		}
	};
}
