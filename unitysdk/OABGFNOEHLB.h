#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OABGFNOEHLB__CTOR_OFFSET UNITYSDK_OFFSET(0x11F75A90)

inline static constexpr unsigned int OABGFNOEHLB_TypeDefinitionIndex = 95757;

class OABGFNOEHLB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OABGFNOEHLB__CTOR_OFFSET))(this);
	}
};
