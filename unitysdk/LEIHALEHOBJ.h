#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LEIHALEHOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E833A90)

inline static constexpr unsigned int LEIHALEHOBJ_TypeDefinitionIndex = 98161;

class LEIHALEHOBJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEIHALEHOBJ__CTOR_OFFSET))(this);
	}
};
