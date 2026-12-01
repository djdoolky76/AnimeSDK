#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAENNIJEDNO.h"
#include "unitysdk/INHLMOGDNOI.h"

class BMCDJLGEDPC;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KLDBKFBNAMH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E5D73F0)
#define KLDBKFBNAMH__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1E5D7460)
#define KLDBKFBNAMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D7270)

inline static constexpr unsigned int KLDBKFBNAMH_TypeDefinitionIndex = 98239;

class KLDBKFBNAMH : public ::INHLMOGDNOI
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* FHJAELJAKNN; // 0x68
	::System::Int32 CNIINENCPOI; // 0x70
	::IAENNIJEDNO HOGBGHHADNN; // 0x74
	::System::UInt64 KONMOMPCPIA; // 0x78

	::System::Void _ctor(::BMCDJLGEDPC* FCHGCOHPANN, ::System::UInt64 DPFNHGDCEHH)
	{
		return ((::System::Void(*)(::PVOID, ::BMCDJLGEDPC*, ::System::UInt64))((::PBYTE)hIl2Cpp + KLDBKFBNAMH__CTOR_OFFSET))(this, FCHGCOHPANN, DPFNHGDCEHH);
	}

	::System::Void _ctor_1(::System::UInt64 DPFNHGDCEHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + KLDBKFBNAMH__CTOR_1_OFFSET))(this, DPFNHGDCEHH);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLDBKFBNAMH__CTOR_2_OFFSET))(this);
	}
};
