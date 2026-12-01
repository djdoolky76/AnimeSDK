#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define LAEDHLKABFA_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x168EC2B0)
#define LAEDHLKABFA__CTOR_OFFSET UNITYSDK_OFFSET(0x168EC360)

inline static constexpr unsigned int LAEDHLKABFA_TypeDefinitionIndex = 40973;

class LAEDHLKABFA : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::UInt32>* IEOHAOPNEIJ; // 0x88
	::OFFOKECEPFF_1<::System::UInt32>* ECGOADNGMEP; // 0x90
	::OFFOKECEPFF_1<::System::UInt32>* BPAOCBJIHMA; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEDHLKABFA__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAEDHLKABFA_ONCREATEPROPERTY_OFFSET))(this);
	}
};
