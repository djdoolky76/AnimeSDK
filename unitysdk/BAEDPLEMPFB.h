#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BAEDPLEMPFB_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1519A7A0)
#define BAEDPLEMPFB_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1519A1F0)
#define BAEDPLEMPFB_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1519A5E0)
#define BAEDPLEMPFB_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1519A7B0)
#define BAEDPLEMPFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1519A680)

inline static constexpr unsigned int BAEDPLEMPFB_TypeDefinitionIndex = 62870;

class BAEDPLEMPFB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* NGJEBKCDOKI; // 0x38
	::System::Int32 JIFOCOFFLAH; // 0x40
	::System::Int32 ONMFNOKEPCO; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDPLEMPFB__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDPLEMPFB_ONENABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDPLEMPFB_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDPLEMPFB_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEDPLEMPFB_PKBFKEOLKMJ_OFFSET))(this);
	}
};
