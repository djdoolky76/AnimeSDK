#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BFAELJJHGPK;

#define LGPBFLGLNME_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x12E41350)
#define LGPBFLGLNME_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x12E41340)
#define LGPBFLGLNME_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x12E412E0)
#define LGPBFLGLNME_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x12E412F0)
#define LGPBFLGLNME_ONDETACH_OFFSET UNITYSDK_OFFSET(0x12E41130)
#define LGPBFLGLNME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x12E40F90)
#define LGPBFLGLNME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x12E3FDD0)
#define LGPBFLGLNME__CTOR_OFFSET UNITYSDK_OFFSET(0x12E412A0)

inline static constexpr unsigned int LGPBFLGLNME_TypeDefinitionIndex = 73980;

class LGPBFLGLNME
{
public:
	::BFAELJJHGPK* EEMIFAGCOLM; // 0x28
	::MoleMole::EntityHandle GOCJIPCDHAO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPBFLGLNME__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPBFLGLNME_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPBFLGLNME_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPBFLGLNME_ONDETACH_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPBFLGLNME_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::BFAELJJHGPK* ELIJKFHCAND)
	{
		return ((::System::Void(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + LGPBFLGLNME_OJJJGFLLELB_OFFSET))(this, ELIJKFHCAND);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPBFLGLNME_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGPBFLGLNME_ALNPHNFEABH_OFFSET))(this);
	}
};
