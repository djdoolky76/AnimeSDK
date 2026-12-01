#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHLDGCFEBDP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DPONBPMDGMC_DMPOGFDLOJH_COGBPIODMNM_OFFSET UNITYSDK_OFFSET(0x1965F920)
#define DPONBPMDGMC_DMPOGFDLOJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1965F910)

inline static constexpr unsigned int DPONBPMDGMC_DMPOGFDLOJH_TypeDefinitionIndex = 54580;

class DPONBPMDGMC_DMPOGFDLOJH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NOBCBOCOABG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPONBPMDGMC_DMPOGFDLOJH__CTOR_OFFSET))(this);
	}

	::System::Boolean COGBPIODMNM(::NHLDGCFEBDP* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHLDGCFEBDP*))((::PBYTE)hIl2Cpp + DPONBPMDGMC_DMPOGFDLOJH_COGBPIODMNM_OFFSET))(this, NLIGAOIEMNM);
	}
};
