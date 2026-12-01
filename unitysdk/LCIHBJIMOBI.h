#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LCIHBJIMOBI__CTOR_OFFSET UNITYSDK_OFFSET(0x168062B0)

inline static constexpr unsigned int LCIHBJIMOBI_TypeDefinitionIndex = 92074;

class LCIHBJIMOBI : public ::System::Object
{
public:
	::System::Boolean CNHPNNIPGFI; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 IIMNKINPPME; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIHBJIMOBI__CTOR_OFFSET))(this);
	}
};
