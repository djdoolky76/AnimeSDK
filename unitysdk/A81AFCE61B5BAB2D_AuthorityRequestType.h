#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int A81AFCE61B5BAB2D_AuthorityRequestType_TypeDefinitionIndex = 5976;

enum class A81AFCE61B5BAB2D_AuthorityRequestType : ::System::Byte
{
	LocalFailed = 0,
	LocalSucceeded = 1,
	SendRequestToServer = 2,
};
