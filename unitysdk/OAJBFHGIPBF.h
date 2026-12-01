#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define OAJBFHGIPBF_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x12A608A0)
#define OAJBFHGIPBF__CTOR_OFFSET UNITYSDK_OFFSET(0x12A60920)

inline static constexpr unsigned int OAJBFHGIPBF_TypeDefinitionIndex = 72227;

class OAJBFHGIPBF : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::UInt32>* DDHGHLMJMCE; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJBFHGIPBF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJBFHGIPBF_ONCREATEPROPERTY_OFFSET))(this);
	}
};
