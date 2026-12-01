#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define GHAGBNCAGAA__CTOR_OFFSET UNITYSDK_OFFSET(0x12D981E0)

inline static constexpr unsigned int GHAGBNCAGAA_TypeDefinitionIndex = 92344;

class GHAGBNCAGAA : public ::System::EventArgs
{
public:
	::System::Int32 EAHDCKLFAMG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAGBNCAGAA__CTOR_OFFSET))(this);
	}
};
