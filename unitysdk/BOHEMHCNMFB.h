#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BOHEMHCNMFB__CTOR_OFFSET UNITYSDK_OFFSET(0x177C01B0)

inline static constexpr unsigned int BOHEMHCNMFB_TypeDefinitionIndex = 68645;

class BOHEMHCNMFB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHEMHCNMFB__CTOR_OFFSET))(this);
	}
};
