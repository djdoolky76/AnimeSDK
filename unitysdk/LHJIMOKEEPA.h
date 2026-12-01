#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LHJIMOKEEPA__CTOR_OFFSET UNITYSDK_OFFSET(0x180F4800)

inline static constexpr unsigned int LHJIMOKEEPA_TypeDefinitionIndex = 89239;

class LHJIMOKEEPA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHJIMOKEEPA__CTOR_OFFSET))(this);
	}
};
