#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOKGIJBNANP.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define LLAAFEHIADD_BEHNGANIPFK_OFFSET UNITYSDK_OFFSET(0x89D230)
#define LLAAFEHIADD_JHJPAPEPLMD_OFFSET UNITYSDK_OFFSET(0x89D240)
#define LLAAFEHIADD_ONENAAIMNPC_OFFSET UNITYSDK_OFFSET(0x89D2B0)
#define LLAAFEHIADD__CTOR_OFFSET UNITYSDK_OFFSET(0x89D1C0)

inline static constexpr unsigned int LLAAFEHIADD_TypeDefinitionIndex = 41274;

struct alignas(8) LLAAFEHIADD
{
	::System::Collections::Generic::List_1<::GOKGIJBNANP>* DNFLIDBAGNN; // 0x10
	::System::Int32 HCMBPEOMDIN; // 0x18
	::System::Int32 MAMOLCJHAME; // 0x1C
	::GOKGIJBNANP GAKOOAENDEH; // 0x20

	::System::Void _ctor(::System::Collections::Generic::List_1<::GOKGIJBNANP>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GOKGIJBNANP>*))((::PBYTE)hIl2Cpp + LLAAFEHIADD__CTOR_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void BEHNGANIPFK(::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLAAFEHIADD_BEHNGANIPFK_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Void JHJPAPEPLMD(::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLAAFEHIADD_JHJPAPEPLMD_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Void ONENAAIMNPC(::System::Int32 KNKEJGGKMFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LLAAFEHIADD_ONENAAIMNPC_OFFSET))(this, KNKEJGGKMFK);
	}
};
