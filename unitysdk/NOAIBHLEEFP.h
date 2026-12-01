#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NOAIBHLEEFP__CTOR_OFFSET UNITYSDK_OFFSET(0x132E5D00)

inline static constexpr unsigned int NOAIBHLEEFP_TypeDefinitionIndex = 65335;

class NOAIBHLEEFP : public ::System::Object
{
public:
	// static const ::System::Int32 CAEIBBBNDEH = 0x2DC769; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOAIBHLEEFP__CTOR_OFFSET))(this);
	}
};
