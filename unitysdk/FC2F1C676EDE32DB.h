#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FC2F1C676EDE32DB__CTOR_OFFSET UNITYSDK_OFFSET(0xC786F10)

inline static constexpr unsigned int FC2F1C676EDE32DB_TypeDefinitionIndex = 14163;

class FC2F1C676EDE32DB : public ::System::Object
{
public:
	::System::Single duration; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC2F1C676EDE32DB__CTOR_OFFSET))(this);
	}
};
