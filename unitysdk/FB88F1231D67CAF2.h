#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneBehavior.h"

#define FB88F1231D67CAF2_EAB8787659EE5ED3_OFFSET UNITYSDK_OFFSET(0xD1413B0)
#define FB88F1231D67CAF2_EFC5936BB2CAFD08_OFFSET UNITYSDK_OFFSET(0xD141230)
#define FB88F1231D67CAF2__CTOR_OFFSET UNITYSDK_OFFSET(0xD1413C0)

inline static constexpr unsigned int FB88F1231D67CAF2_TypeDefinitionIndex = 17414;

class FB88F1231D67CAF2 : public ::miHoYo::HYG::GameSceneBehavior
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB88F1231D67CAF2__CTOR_OFFSET))(this);
	}

	::System::Void EFC5936BB2CAFD08()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB88F1231D67CAF2_EFC5936BB2CAFD08_OFFSET))(this);
	}

	::System::Void EAB8787659EE5ED3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB88F1231D67CAF2_EAB8787659EE5ED3_OFFSET))(this);
	}
};
