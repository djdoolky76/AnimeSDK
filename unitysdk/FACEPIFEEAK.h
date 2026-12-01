#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FACEPIFEEAK__CTOR_OFFSET UNITYSDK_OFFSET(0x156F3850)

inline static constexpr unsigned int FACEPIFEEAK_TypeDefinitionIndex = 41002;

class FACEPIFEEAK : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACEPIFEEAK__CTOR_OFFSET))(this);
	}
};
