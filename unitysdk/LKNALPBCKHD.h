#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LKNALPBCKHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1655BB60)

inline static constexpr unsigned int LKNALPBCKHD_TypeDefinitionIndex = 82188;

class LKNALPBCKHD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNALPBCKHD__CTOR_OFFSET))(this);
	}
};
