#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EKJMKNLHEDN__CTOR_OFFSET UNITYSDK_OFFSET(0x174F23B0)

inline static constexpr unsigned int EKJMKNLHEDN_TypeDefinitionIndex = 14093;

class EKJMKNLHEDN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKJMKNLHEDN__CTOR_OFFSET))(this);
	}
};
