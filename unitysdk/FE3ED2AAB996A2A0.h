#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FE3ED2AAB996A2A0__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18870)

inline static constexpr unsigned int FE3ED2AAB996A2A0_TypeDefinitionIndex = 60045;

class FE3ED2AAB996A2A0 : public ::System::Attribute
{
public:
	::System::String* EDC76343B9E44C4A; // 0x10
	::System::Boolean F48384EB96064B0F; // 0x18
	::System::Boolean B0D13499B6781EB7; // 0x19
	::System::Boolean BD82BEFA12CC063D; // 0x1A
	::System::Boolean B9F922BDCBD29300; // 0x1B

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE3ED2AAB996A2A0__CTOR_OFFSET))(this);
	}
};
