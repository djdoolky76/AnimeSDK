#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/RendererFader.h"

namespace System { class String; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define OBDLCMBBJCD_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0xFC23AD0)
#define OBDLCMBBJCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC23550)
#define OBDLCMBBJCD_EIJGNALLCJF_OFFSET UNITYSDK_OFFSET(0xFC23020)
#define OBDLCMBBJCD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0xFC23B10)
#define OBDLCMBBJCD_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0xFC23A30)
#define OBDLCMBBJCD_NDFJFDHPGIP_OFFSET UNITYSDK_OFFSET(0xFC23270)
#define OBDLCMBBJCD_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0xFC23380)
#define OBDLCMBBJCD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFC23620)
#define OBDLCMBBJCD__CTOR_OFFSET UNITYSDK_OFFSET(0xFC23A20)

inline static constexpr unsigned int OBDLCMBBJCD_TypeDefinitionIndex = 52067;

class OBDLCMBBJCD : public ::MoleMole::RendererFader
{
public:
	::System::Single GCEEHOJNJPE; // 0x28
	::System::Single OKNHCJFHFEJ; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDLCMBBJCD__CTOR_OFFSET))(this);
	}

	::System::Void EIJGNALLCJF(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + OBDLCMBBJCD_EIJGNALLCJF_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
	}

	::System::Void NDFJFDHPGIP(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + OBDLCMBBJCD_NDFJFDHPGIP_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + OBDLCMBBJCD_OCBKAGJIFII_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDLCMBBJCD_DISPOSE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDLCMBBJCD_TOSTRING_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDLCMBBJCD_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDLCMBBJCD_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::Renderer* BNIMFEOMNEP, ::System::Int32 INGKOAAOEAH, ::System::String* MHHECCPBKIE, ::System::Single NOMGLEPNDEJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + OBDLCMBBJCD_KBMCCJFGBFI_OFFSET))(this, BNIMFEOMNEP, INGKOAAOEAH, MHHECCPBKIE, NOMGLEPNDEJ);
	}
};
