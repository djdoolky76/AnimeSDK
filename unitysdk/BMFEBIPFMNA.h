#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BMFEBIPFMNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1421FBB0)

inline static constexpr unsigned int BMFEBIPFMNA_TypeDefinitionIndex = 80261;

class BMFEBIPFMNA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFEBIPFMNA__CTOR_OFFSET))(this);
	}
};
