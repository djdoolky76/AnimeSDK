#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IAFAGMJDANA__CTOR_OFFSET UNITYSDK_OFFSET(0x16986C90)

inline static constexpr unsigned int IAFAGMJDANA_TypeDefinitionIndex = 52718;

class IAFAGMJDANA : public ::System::Object
{
public:
	// static const ::System::UInt32 NBDPIDJCLCL = 0x1; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFAGMJDANA__CTOR_OFFSET))(this);
	}
};
