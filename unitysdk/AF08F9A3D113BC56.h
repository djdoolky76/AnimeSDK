#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AF08F9A3D113BC56__CTOR_OFFSET UNITYSDK_OFFSET(0x8C52DB0)

inline static constexpr unsigned int AF08F9A3D113BC56_TypeDefinitionIndex = 2127;

class AF08F9A3D113BC56 : public ::System::Object
{
public:
	::System::Action* EF3CA0C8BBD9EF76; // 0x10
	::System::Double E222FC30437B2E7A; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF08F9A3D113BC56__CTOR_OFFSET))(this);
	}
};
