#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class IKMMBGAGBKK;
template <typename T> class OFFOKECEPFF_1;

#define LLELFHFHAOA_HPLBKJLHDOB_OFFSET UNITYSDK_OFFSET(0x1690EAA0)
#define LLELFHFHAOA_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1690E9E0)
#define LLELFHFHAOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1690EA90)

inline static constexpr unsigned int LLELFHFHAOA_TypeDefinitionIndex = 68493;

class LLELFHFHAOA : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Int32>* EIOJEPAAOHL; // 0x88
	::OFFOKECEPFF_1<::System::UInt32>* OBBBDNGBEKJ; // 0x90
	::OFFOKECEPFF_1<::System::UInt32>* DJPBMHAGBMA; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLELFHFHAOA__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLELFHFHAOA_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void HPLBKJLHDOB(::IKMMBGAGBKK* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::IKMMBGAGBKK*))((::PBYTE)hIl2Cpp + LLELFHFHAOA_HPLBKJLHDOB_OFFSET))(this, NLIGAOIEMNM);
	}
};
