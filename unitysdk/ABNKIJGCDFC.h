#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ABNKIJGCDFC__CTOR_OFFSET UNITYSDK_OFFSET(0x14692630)

inline static constexpr unsigned int ABNKIJGCDFC_TypeDefinitionIndex = 42873;

class ABNKIJGCDFC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNKIJGCDFC__CTOR_OFFSET))(this);
	}
};
