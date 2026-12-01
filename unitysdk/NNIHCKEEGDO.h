#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define NNIHCKEEGDO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x107E5E90)
#define NNIHCKEEGDO__CTOR_OFFSET UNITYSDK_OFFSET(0x107E5F10)

inline static constexpr unsigned int NNIHCKEEGDO_TypeDefinitionIndex = 72046;

class NNIHCKEEGDO : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* CGHKPOJOMBF; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIHCKEEGDO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIHCKEEGDO_ONCREATEPROPERTY_OFFSET))(this);
	}
};
