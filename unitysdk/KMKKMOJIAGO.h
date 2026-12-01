#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define KMKKMOJIAGO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x183A68F0)
#define KMKKMOJIAGO__CTOR_OFFSET UNITYSDK_OFFSET(0x183A6990)

inline static constexpr unsigned int KMKKMOJIAGO_TypeDefinitionIndex = 93765;

class KMKKMOJIAGO : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* MALLLBENAHM; // 0x88
	::OFFOKECEPFF_1<::System::Boolean>* ANDAGFGOMIK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKKMOJIAGO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMKKMOJIAGO_ONCREATEPROPERTY_OFFSET))(this);
	}
};
