#pragma once
#include "unitysdk/unitysdk.h"

#define MDICFFLNBBN_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1D35A3D0)
#define MDICFFLNBBN_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1D35A3C0)
#define MDICFFLNBBN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D35A200)
#define MDICFFLNBBN_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D35A090)
#define MDICFFLNBBN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1D35A320)
#define MDICFFLNBBN_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1D35A3B0)
#define MDICFFLNBBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D35A370)

inline static constexpr unsigned int MDICFFLNBBN_TypeDefinitionIndex = 84726;

class MDICFFLNBBN
{
public:
	::System::UInt32 KBLOCMEMHGA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDICFFLNBBN__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDICFFLNBBN_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDICFFLNBBN_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDICFFLNBBN_ONRECYCLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDICFFLNBBN_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDICFFLNBBN_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDICFFLNBBN_ALNPHNFEABH_OFFSET))(this);
	}
};
