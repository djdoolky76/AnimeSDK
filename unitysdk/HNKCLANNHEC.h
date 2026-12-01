#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define HNKCLANNHEC__CTOR_OFFSET UNITYSDK_OFFSET(0x217E5190)

inline static constexpr unsigned int HNKCLANNHEC_TypeDefinitionIndex = 6981;

class HNKCLANNHEC : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKCLANNHEC__CTOR_OFFSET))(this);
	}
};
