#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define ED10C7B2E5EAECAB__CTOR_OFFSET UNITYSDK_OFFSET(0xBCC3E90)

inline static constexpr unsigned int ED10C7B2E5EAECAB_TypeDefinitionIndex = 10470;

class ED10C7B2E5EAECAB : public ::System::Object
{
public:
	::System::Action* FAB65F6CDEBC3357; // 0x10
	::System::Single E88D248FCFA01754; // 0x18
	::System::Boolean FD1EC1328FD31F32; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED10C7B2E5EAECAB__CTOR_OFFSET))(this);
	}
};
