#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define F3F0665305FE7151__CTOR_OFFSET UNITYSDK_OFFSET(0x9839DF0)

inline static constexpr unsigned int F3F0665305FE7151_TypeDefinitionIndex = 21779;

class F3F0665305FE7151 : public ::System::Object
{
public:
	::System::Single FD9688540EE13DA6; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 FACD45542242DFC4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3F0665305FE7151__CTOR_OFFSET))(this);
	}
};
