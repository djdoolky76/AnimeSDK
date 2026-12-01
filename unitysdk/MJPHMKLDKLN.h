#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MJPHMKLDKLN__CTOR_OFFSET UNITYSDK_OFFSET(0x144DD360)

inline static constexpr unsigned int MJPHMKLDKLN_TypeDefinitionIndex = 67500;

class MJPHMKLDKLN : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJPHMKLDKLN__CTOR_OFFSET))(this);
	}
};
