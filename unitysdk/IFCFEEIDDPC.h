#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFCFEEIDDPC__CTOR_OFFSET UNITYSDK_OFFSET(0x15C4DC70)

inline static constexpr unsigned int IFCFEEIDDPC_TypeDefinitionIndex = 54738;

class IFCFEEIDDPC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCFEEIDDPC__CTOR_OFFSET))(this);
	}
};
