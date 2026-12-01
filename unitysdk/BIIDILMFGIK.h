#pragma once
#include "unitysdk/unitysdk.h"

#define BIIDILMFGIK_LONPOCPEKMN_OFFSET UNITYSDK_OFFSET(0x17FD6D30)
#define BIIDILMFGIK__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD6EB0)

inline static constexpr unsigned int BIIDILMFGIK_TypeDefinitionIndex = 54393;

class BIIDILMFGIK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIDILMFGIK__CTOR_OFFSET))(this);
	}

	::System::Single LONPOCPEKMN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIDILMFGIK_LONPOCPEKMN_OFFSET))(this);
	}
};
