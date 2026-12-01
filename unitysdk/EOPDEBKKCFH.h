#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOPDEBKKCFH_LGCNJLMKPAI.h"
#include "unitysdk/KFMLGAKIBGF.h"

#define EOPDEBKKCFH_KJOGCPEDPNK_OFFSET UNITYSDK_OFFSET(0x1730AD40)
#define EOPDEBKKCFH_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1731A6A0)
#define EOPDEBKKCFH_MNHHDLADLEL_OFFSET UNITYSDK_OFFSET(0x1731D0D0)
#define EOPDEBKKCFH_NNPJDFNEIOL_OFFSET UNITYSDK_OFFSET(0x1731D110)
#define EOPDEBKKCFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1730A940)

inline static constexpr unsigned int EOPDEBKKCFH_TypeDefinitionIndex = 61136;

class EOPDEBKKCFH : public ::KFMLGAKIBGF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPDEBKKCFH__CTOR_OFFSET))(this);
	}

	::EOPDEBKKCFH_LGCNJLMKPAI KJOGCPEDPNK()
	{
		return ((::EOPDEBKKCFH_LGCNJLMKPAI(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPDEBKKCFH_KJOGCPEDPNK_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EOPDEBKKCFH_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Int32 MNHHDLADLEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPDEBKKCFH_MNHHDLADLEL_OFFSET))(this);
	}

	::System::Int32 NNPJDFNEIOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOPDEBKKCFH_NNPJDFNEIOL_OFFSET))(this);
	}
};
