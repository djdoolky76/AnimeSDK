#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BFAELJJHGPK;

#define DCBELEAEKNE_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x192F0460)
#define DCBELEAEKNE_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x192F0450)
#define DCBELEAEKNE_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x192F0470)
#define DCBELEAEKNE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x192F0280)
#define DCBELEAEKNE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x192EF9E0)
#define DCBELEAEKNE__CTOR_OFFSET UNITYSDK_OFFSET(0x192F0410)

inline static constexpr unsigned int DCBELEAEKNE_TypeDefinitionIndex = 49942;

class DCBELEAEKNE
{
public:
	::BFAELJJHGPK* DDJIIFHNKII; // 0x28
	::MoleMole::EntityHandle PAJEMBLECLJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBELEAEKNE__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBELEAEKNE_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBELEAEKNE_ONDISABLE_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBELEAEKNE_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCBELEAEKNE_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::BFAELJJHGPK* MGICDPNKDNK)
	{
		return ((::System::Void(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + DCBELEAEKNE_OJJJGFLLELB_OFFSET))(this, MGICDPNKDNK);
	}
};
