#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PNPHOFGENFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0DF4E0)

inline static constexpr unsigned int PNPHOFGENFH_TypeDefinitionIndex = 72586;

class PNPHOFGENFH : public ::System::Object
{
public:
	::System::Boolean PAAJACEICAO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNPHOFGENFH__CTOR_OFFSET))(this);
	}
};
