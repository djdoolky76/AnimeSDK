#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define GGMCPBPADDM__CTOR_OFFSET UNITYSDK_OFFSET(0x198A2590)

inline static constexpr unsigned int GGMCPBPADDM_TypeDefinitionIndex = 58457;

class GGMCPBPADDM : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGMCPBPADDM__CTOR_OFFSET))(this);
	}
};
