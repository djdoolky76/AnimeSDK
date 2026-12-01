#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/RendererFader.h"

namespace System { class String; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define HPCDDHGHLJK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x15CB2CE0)
#define HPCDDHGHLJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15CB2A20)
#define HPCDDHGHLJK_EIJGNALLCJF_OFFSET UNITYSDK_OFFSET(0x15CB2460)
#define HPCDDHGHLJK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15CB2DC0)
#define HPCDDHGHLJK_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x15CB2D20)
#define HPCDDHGHLJK_NDFJFDHPGIP_OFFSET UNITYSDK_OFFSET(0x15CB26B0)
#define HPCDDHGHLJK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15CB27C0)
#define HPCDDHGHLJK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15CB2B10)
#define HPCDDHGHLJK__CTOR_OFFSET UNITYSDK_OFFSET(0x15CB2CD0)

inline static constexpr unsigned int HPCDDHGHLJK_TypeDefinitionIndex = 71543;

class HPCDDHGHLJK : public ::MoleMole::RendererFader
{
public:
	::System::Single GCEEHOJNJPE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCDDHGHLJK__CTOR_OFFSET))(this);
	}

	::System::Void EIJGNALLCJF(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + HPCDDHGHLJK_EIJGNALLCJF_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
	}

	::System::Void NDFJFDHPGIP(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + HPCDDHGHLJK_NDFJFDHPGIP_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + HPCDDHGHLJK_OCBKAGJIFII_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCDDHGHLJK_DISPOSE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCDDHGHLJK_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCDDHGHLJK_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCDDHGHLJK_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::Renderer* BNIMFEOMNEP, ::System::Int32 INGKOAAOEAH, ::System::String* MHHECCPBKIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + HPCDDHGHLJK_KBMCCJFGBFI_OFFSET))(this, BNIMFEOMNEP, INGKOAAOEAH, MHHECCPBKIE);
	}
};
