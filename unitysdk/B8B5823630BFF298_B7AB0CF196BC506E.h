#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/SafeHandle.h"

#define B8B5823630BFF298_B7AB0CF196BC506E_F111D71003D943C5_OFFSET UNITYSDK_OFFSET(0xAF80B20)
#define B8B5823630BFF298_B7AB0CF196BC506E_F15ECF4CF174900A_OFFSET UNITYSDK_OFFSET(0xAF80B10)
#define B8B5823630BFF298_B7AB0CF196BC506E__CTOR_OFFSET UNITYSDK_OFFSET(0xAF80660)

inline static constexpr unsigned int B8B5823630BFF298_B7AB0CF196BC506E_TypeDefinitionIndex = 5647;

class B8B5823630BFF298_B7AB0CF196BC506E : public ::System::Runtime::InteropServices::SafeHandle
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8B5823630BFF298_B7AB0CF196BC506E__CTOR_OFFSET))(this);
	}

	::System::Boolean F15ECF4CF174900A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B8B5823630BFF298_B7AB0CF196BC506E_F15ECF4CF174900A_OFFSET))(this);
	}

	::System::Boolean F111D71003D943C5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B8B5823630BFF298_B7AB0CF196BC506E_F111D71003D943C5_OFFSET))(this);
	}
};
