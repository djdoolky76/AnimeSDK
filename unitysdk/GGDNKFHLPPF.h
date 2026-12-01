#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/RendererFader.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define GGDNKFHLPPF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x145E4080)
#define GGDNKFHLPPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x145E3B70)
#define GGDNKFHLPPF_EIJGNALLCJF_OFFSET UNITYSDK_OFFSET(0x145E35B0)
#define GGDNKFHLPPF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x145E3DE0)
#define GGDNKFHLPPF_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x145E3FE0)
#define GGDNKFHLPPF_NDFJFDHPGIP_OFFSET UNITYSDK_OFFSET(0x145E3830)
#define GGDNKFHLPPF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x145E3990)
#define GGDNKFHLPPF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x145E3C50)
#define GGDNKFHLPPF__CTOR_OFFSET UNITYSDK_OFFSET(0x145E3DD0)

inline static constexpr unsigned int GGDNKFHLPPF_TypeDefinitionIndex = 49766;

class GGDNKFHLPPF : public ::MoleMole::RendererFader
{
public:
	::UnityEngine::Color KELIJFBHMKP; // 0x28
	::System::Single GCEEHOJNJPE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDNKFHLPPF__CTOR_OFFSET))(this);
	}

	::System::Void EIJGNALLCJF(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + GGDNKFHLPPF_EIJGNALLCJF_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
	}

	::System::Void NDFJFDHPGIP(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + GGDNKFHLPPF_NDFJFDHPGIP_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + GGDNKFHLPPF_OCBKAGJIFII_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDNKFHLPPF_DISPOSE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDNKFHLPPF_TOSTRING_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::Renderer* BNIMFEOMNEP, ::System::Int32 INGKOAAOEAH, ::System::String* MHHECCPBKIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + GGDNKFHLPPF_KBMCCJFGBFI_OFFSET))(this, BNIMFEOMNEP, INGKOAAOEAH, MHHECCPBKIE);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDNKFHLPPF_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDNKFHLPPF_BAFJFFOCDAC_OFFSET))(this);
	}
};
