#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AFIAHBNFEAL__CTOR_OFFSET UNITYSDK_OFFSET(0x2150DE70)

inline static constexpr unsigned int AFIAHBNFEAL_TypeDefinitionIndex = 29062;

class AFIAHBNFEAL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIAHBNFEAL__CTOR_OFFSET))(this);
	}
};
