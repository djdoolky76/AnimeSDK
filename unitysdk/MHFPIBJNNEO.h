#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MHFPIBJNNEO__CTOR_OFFSET UNITYSDK_OFFSET(0x148EDE40)

inline static constexpr unsigned int MHFPIBJNNEO_TypeDefinitionIndex = 83541;

class MHFPIBJNNEO : public ::System::Object
{
public:
	::System::Int32 NJEHLDINJIK; // 0x10
	::System::UInt32 IFGJMCABLFD; // 0x14
	::System::UInt32 JGJGEIOBPBE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFPIBJNNEO__CTOR_OFFSET))(this);
	}
};
