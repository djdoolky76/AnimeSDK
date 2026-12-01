#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/RendererFader.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define IDABHDHAHKL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x11BA8220)
#define IDABHDHAHKL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11BA7EF0)
#define IDABHDHAHKL_EIJGNALLCJF_OFFSET UNITYSDK_OFFSET(0x11BA7B10)
#define IDABHDHAHKL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x11BA8300)
#define IDABHDHAHKL_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x11BA8260)
#define IDABHDHAHKL_NDFJFDHPGIP_OFFSET UNITYSDK_OFFSET(0x11BA7CC0)
#define IDABHDHAHKL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x11BA7D40)
#define IDABHDHAHKL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x11BA7FD0)
#define IDABHDHAHKL__CTOR_OFFSET UNITYSDK_OFFSET(0x11BA8210)

inline static constexpr unsigned int IDABHDHAHKL_TypeDefinitionIndex = 68048;

class IDABHDHAHKL : public ::MoleMole::RendererFader
{
public:
	::System::String* EHAOPDLMGNK; // 0x28
	::UnityEngine::Material* DCFFLBMJAOO; // 0x30
	::System::Single DMOBABBGOFG; // 0x38
	::System::Single OBEODLPDAGH; // 0x3C
	::System::Int32 IKGGBCJJFFM; // 0x40
	::System::Int32 KCHMIJALOEC; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABHDHAHKL__CTOR_OFFSET))(this);
	}

	::System::Void EIJGNALLCJF(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + IDABHDHAHKL_EIJGNALLCJF_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
	}

	::System::Void NDFJFDHPGIP(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + IDABHDHAHKL_NDFJFDHPGIP_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + IDABHDHAHKL_OCBKAGJIFII_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABHDHAHKL_DISPOSE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABHDHAHKL_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABHDHAHKL_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABHDHAHKL_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::Material* HCAFNNCCBEP, ::System::Int32 INGKOAAOEAH, ::System::String* HBAEBJOCJJJ, ::System::Single FEHBELGIPBL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + IDABHDHAHKL_KBMCCJFGBFI_OFFSET))(this, HCAFNNCCBEP, INGKOAAOEAH, HBAEBJOCJJJ, FEHBELGIPBL);
	}
};
