#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OBFEJDABMOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1291B5F0)

inline static constexpr unsigned int OBFEJDABMOF_TypeDefinitionIndex = 47002;

class OBFEJDABMOF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFEJDABMOF__CTOR_OFFSET))(this);
	}
};
