#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EEGKICPFLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E066E90)

inline static constexpr unsigned int EEGKICPFLAE_TypeDefinitionIndex = 30024;

class EEGKICPFLAE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGKICPFLAE__CTOR_OFFSET))(this);
	}
};
