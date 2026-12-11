#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define FF1294EC1AA0C525_BB4464F0154651A6_OFFSET UNITYSDK_OFFSET(0x69B7FB0)
#define FF1294EC1AA0C525__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69B7FD0)
#define FF1294EC1AA0C525__CTOR_OFFSET UNITYSDK_OFFSET(0x69B7FC0)

inline static constexpr unsigned int FF1294EC1AA0C525_TypeDefinitionIndex = 32605;

class FF1294EC1AA0C525 : public ::System::Attribute
{
public:
	::System::Type* FC9FF9231C45F3E0; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF1294EC1AA0C525__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Type* FE1406F6664C5886)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + FF1294EC1AA0C525__CTOR_1_OFFSET))(this, FE1406F6664C5886);
	}

	::System::Type* BB4464F0154651A6()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF1294EC1AA0C525_BB4464F0154651A6_OFFSET))(this);
	}
};
