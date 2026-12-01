#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LJJBNLICHJB;

#define EEOAECGADLO_FGNHMJAPBLH_OFFSET UNITYSDK_OFFSET(0x1BABBAB0)
#define EEOAECGADLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1BABBAA0)

inline static constexpr unsigned int EEOAECGADLO_TypeDefinitionIndex = 48544;

class EEOAECGADLO : public ::System::Object
{
public:
	::System::UInt32 PPFLBKKNLJF; // 0x10
	::System::UInt32 NHOJFKHEMDE; // 0x14
	::System::UInt32 FDEECJBAAIO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOAECGADLO__CTOR_OFFSET))(this);
	}

	::LJJBNLICHJB* FGNHMJAPBLH()
	{
		return ((::LJJBNLICHJB*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOAECGADLO_FGNHMJAPBLH_OFFSET))(this);
	}
};
