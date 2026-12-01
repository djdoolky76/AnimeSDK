#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DLKIKPDPNJG_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x13275BF0)
#define DLKIKPDPNJG__CTOR_OFFSET UNITYSDK_OFFSET(0x13275BE0)

inline static constexpr unsigned int DLKIKPDPNJG_TypeDefinitionIndex = 42767;

class DLKIKPDPNJG : public ::System::Object
{
public:
	::System::Boolean ELDIGFHNNFD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKIKPDPNJG__CTOR_OFFSET))(this);
	}

	::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLKIKPDPNJG_IAMCNAPKOPA_OFFSET))(this);
	}
};
