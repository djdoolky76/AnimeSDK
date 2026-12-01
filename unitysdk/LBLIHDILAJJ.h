#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LBLIHDILAJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x180C0240)

inline static constexpr unsigned int LBLIHDILAJJ_TypeDefinitionIndex = 90966;

class LBLIHDILAJJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBLIHDILAJJ__CTOR_OFFSET))(this);
	}
};
