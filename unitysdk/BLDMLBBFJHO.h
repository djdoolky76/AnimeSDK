#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGIGINPJPDE;

#define BLDMLBBFJHO_FFJHCONAOBA_OFFSET UNITYSDK_OFFSET(0x2102D140)
#define BLDMLBBFJHO_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x2102D240)
#define BLDMLBBFJHO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x2102D1E0)
#define BLDMLBBFJHO_PPMFOMKLGKB_OFFSET UNITYSDK_OFFSET(0x2102D190)
#define BLDMLBBFJHO__CTOR_OFFSET UNITYSDK_OFFSET(0x2102D180)

inline static constexpr unsigned int BLDMLBBFJHO_TypeDefinitionIndex = 29879;

class BLDMLBBFJHO : public ::System::Object
{
public:
	::EGIGINPJPDE* BPCOEFHKJDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLDMLBBFJHO__CTOR_OFFSET))(this);
	}

	::System::Void FFJHCONAOBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLDMLBBFJHO_FFJHCONAOBA_OFFSET))(this);
	}

	::System::Void PPMFOMKLGKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLDMLBBFJHO_PPMFOMKLGKB_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + BLDMLBBFJHO_KBMCCJFGBFI_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLDMLBBFJHO_HGIACFPEPKO_OFFSET))(this);
	}
};
