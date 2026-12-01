#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/RendererFader.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define HBAIEHEINDE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x173C0C20)
#define HBAIEHEINDE_BDBMDELFEEE_OFFSET UNITYSDK_OFFSET(0x173C0410)
#define HBAIEHEINDE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173C08D0)
#define HBAIEHEINDE_EIJGNALLCJF_OFFSET UNITYSDK_OFFSET(0x173C03A0)
#define HBAIEHEINDE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x173C0D00)
#define HBAIEHEINDE_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x173C0C60)
#define HBAIEHEINDE_NDFJFDHPGIP_OFFSET UNITYSDK_OFFSET(0x173C05D0)
#define HBAIEHEINDE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x173C0730)
#define HBAIEHEINDE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x173C09B0)
#define HBAIEHEINDE__CTOR_OFFSET UNITYSDK_OFFSET(0x173C0C10)

inline static constexpr unsigned int HBAIEHEINDE_TypeDefinitionIndex = 62423;

class HBAIEHEINDE : public ::MoleMole::RendererFader
{
public:
	::System::String* EHAOPDLMGNK; // 0x28
	::UnityEngine::Material* DCFFLBMJAOO; // 0x30
	::System::Int32 KCHMIJALOEC; // 0x38
	::System::Boolean DMOBABBGOFG; // 0x3C
	::System::Boolean OBEODLPDAGH; // 0x3D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAIEHEINDE__CTOR_OFFSET))(this);
	}

	::System::Void EIJGNALLCJF(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + HBAIEHEINDE_EIJGNALLCJF_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
	}

	::System::Void NDFJFDHPGIP(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + HBAIEHEINDE_NDFJFDHPGIP_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + HBAIEHEINDE_OCBKAGJIFII_OFFSET))(this, ECBMHIJAHHI);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAIEHEINDE_DISPOSE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAIEHEINDE_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAIEHEINDE_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAIEHEINDE_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void BDBMDELFEEE(::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HBAIEHEINDE_BDBMDELFEEE_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::Material* HCAFNNCCBEP, ::System::Int32 INGKOAAOEAH, ::System::String* HBAEBJOCJJJ, ::System::Boolean FEHBELGIPBL, ::System::Boolean KPEPEEONGLN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HBAIEHEINDE_KBMCCJFGBFI_OFFSET))(this, HCAFNNCCBEP, INGKOAAOEAH, HBAEBJOCJJJ, FEHBELGIPBL, KPEPEEONGLN);
	}
};
