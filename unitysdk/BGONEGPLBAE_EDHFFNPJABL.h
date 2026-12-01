#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDBJFCGIGMA;

#define BGONEGPLBAE_EDHFFNPJABL_NKNIOIHPCJP_OFFSET UNITYSDK_OFFSET(0x18191510)
#define BGONEGPLBAE_EDHFFNPJABL__CTOR_OFFSET UNITYSDK_OFFSET(0x18191500)

inline static constexpr unsigned int BGONEGPLBAE_EDHFFNPJABL_TypeDefinitionIndex = 41464;

class BGONEGPLBAE_EDHFFNPJABL : public ::System::Object
{
public:
	::System::Int32 DMFDLEOFLFN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONEGPLBAE_EDHFFNPJABL__CTOR_OFFSET))(this);
	}

	::System::Boolean NKNIOIHPCJP(::EDBJFCGIGMA* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::EDBJFCGIGMA*))((::PBYTE)hIl2Cpp + BGONEGPLBAE_EDHFFNPJABL_NKNIOIHPCJP_OFFSET))(this, HBJOMBHDEDL);
	}
};
