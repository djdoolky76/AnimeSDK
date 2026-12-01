#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MLCHGLMKNLI__CTOR_OFFSET UNITYSDK_OFFSET(0x12775710)

inline static constexpr unsigned int MLCHGLMKNLI_TypeDefinitionIndex = 91277;

class MLCHGLMKNLI : public ::System::Object
{
public:
	::System::Int32 JNLKHNMEPEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCHGLMKNLI__CTOR_OFFSET))(this);
	}
};
