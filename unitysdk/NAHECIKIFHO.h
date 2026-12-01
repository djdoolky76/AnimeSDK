#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NAHECIKIFHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D74E0)

inline static constexpr unsigned int NAHECIKIFHO_TypeDefinitionIndex = 98148;

class NAHECIKIFHO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAHECIKIFHO__CTOR_OFFSET))(this);
	}
};
