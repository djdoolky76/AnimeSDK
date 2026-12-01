#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FDBKHKJHLMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F46D680)

inline static constexpr unsigned int FDBKHKJHLMA_TypeDefinitionIndex = 97405;

class FDBKHKJHLMA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBKHKJHLMA__CTOR_OFFSET))(this);
	}
};
