#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BFAELJJHGPK;

#define CBLBPPODCAJ_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x174922C0)
#define CBLBPPODCAJ_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x174922B0)
#define CBLBPPODCAJ_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x17492260)
#define CBLBPPODCAJ_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17492060)
#define CBLBPPODCAJ_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1748FE80)
#define CBLBPPODCAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17492220)

inline static constexpr unsigned int CBLBPPODCAJ_TypeDefinitionIndex = 78806;

class CBLBPPODCAJ
{
public:
	::BFAELJJHGPK* DDJIIFHNKII; // 0x28
	::MoleMole::EntityHandle DHDIKACCNDC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLBPPODCAJ__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLBPPODCAJ_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLBPPODCAJ_ONDISABLE_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::BFAELJJHGPK* MGICDPNKDNK)
	{
		return ((::System::Void(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + CBLBPPODCAJ_OJJJGFLLELB_OFFSET))(this, MGICDPNKDNK);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLBPPODCAJ_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLBPPODCAJ_ALNPHNFEABH_OFFSET))(this);
	}
};
