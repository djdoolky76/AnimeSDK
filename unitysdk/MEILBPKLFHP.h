#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHFFGBCAGMO.h"

#define MEILBPKLFHP__CTOR_OFFSET UNITYSDK_OFFSET(0x15A684E0)

inline static constexpr unsigned int MEILBPKLFHP_TypeDefinitionIndex = 88284;

class MEILBPKLFHP : public ::IHFFGBCAGMO
{
public:
	::System::Boolean BPPGIIBEDEJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEILBPKLFHP__CTOR_OFFSET))(this);
	}
};
