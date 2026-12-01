#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIEALELKABP.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define HDKBFIICEEA_GPIMPLLOEPB_NHGMKAIOPHC_OFFSET UNITYSDK_OFFSET(0x1A3EB020)
#define HDKBFIICEEA_GPIMPLLOEPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3EB010)

inline static constexpr unsigned int HDKBFIICEEA_GPIMPLLOEPB_TypeDefinitionIndex = 88080;

class HDKBFIICEEA_GPIMPLLOEPB : public ::System::Object
{
public:
	::System::Action_1<::BIEALELKABP>* LLLDLGLEJFN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKBFIICEEA_GPIMPLLOEPB__CTOR_OFFSET))(this);
	}

	::System::Void NHGMKAIOPHC(::BIEALELKABP OIHIBNMFEMG)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + HDKBFIICEEA_GPIMPLLOEPB_NHGMKAIOPHC_OFFSET))(this, OIHIBNMFEMG);
	}
};
