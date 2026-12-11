#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CASTLISTCONFIG_BASEROLEPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x8905430)

inline static constexpr unsigned int CastListConfig_BaseRolePair_TypeDefinitionIndex = 19707;

class CastListConfig_BaseRolePair : public ::System::Object
{
public:
	::System::String* roleName; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CASTLISTCONFIG_BASEROLEPAIR__CTOR_OFFSET))(this);
	}
};
