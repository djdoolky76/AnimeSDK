#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PFJKIBLDBHF__CTOR_OFFSET UNITYSDK_OFFSET(0x187733C0)

inline static constexpr unsigned int PFJKIBLDBHF_TypeDefinitionIndex = 65125;

class PFJKIBLDBHF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKIBLDBHF__CTOR_OFFSET))(this);
	}
};
