#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHCMNHCFDHB_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x8966F0)
#define PHCMNHCFDHB_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1D0B5670)

inline static constexpr unsigned int PHCMNHCFDHB_TypeDefinitionIndex = 81433;

struct alignas(8) PHCMNHCFDHB
{
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* PACPBLBBGED; // 0x10
	::System::Collections::Generic::List_1<::System::Collections::Generic::HashSet_1<::System::String*>*>* KGIJIHPNMCN; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::String*>*>* GDLDDAAOMFO; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* FNCNKHNDJKA; // 0x28

	/*
	static ::PHCMNHCFDHB FCMCFAJKCED()
	{
		return ((::PHCMNHCFDHB(*)())((::PBYTE)hIl2Cpp + PHCMNHCFDHB_FCMCFAJKCED_OFFSET))();
	}
	*/

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHCMNHCFDHB_CIMGJNBCKKP_OFFSET))(this);
	}
};
