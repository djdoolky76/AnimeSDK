#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DPEOOCCHADJ_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1554F7E0)
#define DPEOOCCHADJ_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1554F7F0)
#define DPEOOCCHADJ_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1554F5C0)
#define DPEOOCCHADJ_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1554F430)
#define DPEOOCCHADJ_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1554F750)
#define DPEOOCCHADJ_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1554F800)
#define DPEOOCCHADJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1554F7A0)

inline static constexpr unsigned int DPEOOCCHADJ_TypeDefinitionIndex = 82261;

class DPEOOCCHADJ
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* PCKOHBBACOA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEOOCCHADJ__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEOOCCHADJ_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEOOCCHADJ_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEOOCCHADJ_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEOOCCHADJ_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEOOCCHADJ_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEOOCCHADJ_PKBFKEOLKMJ_OFFSET))(this);
	}
};
