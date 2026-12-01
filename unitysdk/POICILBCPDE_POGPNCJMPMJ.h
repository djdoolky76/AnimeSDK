#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define POICILBCPDE_POGPNCJMPMJ_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1D0E2690)
#define POICILBCPDE_POGPNCJMPMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0E2710)

inline static constexpr unsigned int POICILBCPDE_POGPNCJMPMJ_TypeDefinitionIndex = 90747;

class POICILBCPDE_POGPNCJMPMJ : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* PMIJOJLIEGB; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POICILBCPDE_POGPNCJMPMJ__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POICILBCPDE_POGPNCJMPMJ_ONCREATEPROPERTY_OFFSET))(this);
	}
};
