#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FEAOBCEOPLN__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBC900)

inline static constexpr unsigned int FEAOBCEOPLN_TypeDefinitionIndex = 49252;

class FEAOBCEOPLN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAOBCEOPLN__CTOR_OFFSET))(this);
	}
};
