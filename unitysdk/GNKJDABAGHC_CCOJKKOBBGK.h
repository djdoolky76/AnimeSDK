#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DEOGKOBJDBD;

#define GNKJDABAGHC_CCOJKKOBBGK_CNOILNALHDE_OFFSET UNITYSDK_OFFSET(0x202C23B0)
#define GNKJDABAGHC_CCOJKKOBBGK__CTOR_OFFSET UNITYSDK_OFFSET(0x202C23A0)

inline static constexpr unsigned int GNKJDABAGHC_CCOJKKOBBGK_TypeDefinitionIndex = 100439;

class GNKJDABAGHC_CCOJKKOBBGK : public ::System::Object
{
public:
	::DEOGKOBJDBD* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKJDABAGHC_CCOJKKOBBGK__CTOR_OFFSET))(this);
	}

	::System::Void CNOILNALHDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKJDABAGHC_CCOJKKOBBGK_CNOILNALHDE_OFFSET))(this);
	}
};
