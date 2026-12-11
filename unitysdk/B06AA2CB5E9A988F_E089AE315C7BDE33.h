#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define B06AA2CB5E9A988F_E089AE315C7BDE33_F249B3A7F4437753_OFFSET UNITYSDK_OFFSET(0xC720170)
#define B06AA2CB5E9A988F_E089AE315C7BDE33__CTOR_OFFSET UNITYSDK_OFFSET(0xC7200F0)

inline static constexpr unsigned int B06AA2CB5E9A988F_E089AE315C7BDE33_TypeDefinitionIndex = 13962;

class B06AA2CB5E9A988F_E089AE315C7BDE33 : public ::System::Object
{
public:
	::UnityEngine::GameObject* A72656CEE74C99A7; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B06AA2CB5E9A988F_E089AE315C7BDE33__CTOR_OFFSET))(this);
	}

	::System::Void F249B3A7F4437753()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B06AA2CB5E9A988F_E089AE315C7BDE33_F249B3A7F4437753_OFFSET))(this);
	}
};
