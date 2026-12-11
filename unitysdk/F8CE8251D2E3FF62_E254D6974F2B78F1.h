#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ReflectionProbe; }

#define F8CE8251D2E3FF62_E254D6974F2B78F1_ADE418BF5B512749_OFFSET UNITYSDK_OFFSET(0xAA57BE0)
#define F8CE8251D2E3FF62_E254D6974F2B78F1__CTOR_OFFSET UNITYSDK_OFFSET(0xAA58000)

inline static constexpr unsigned int F8CE8251D2E3FF62_E254D6974F2B78F1_TypeDefinitionIndex = 3867;

class F8CE8251D2E3FF62_E254D6974F2B78F1 : public ::System::Object
{
public:
	// static const ::System::Single F82A1BA3DE2992B3; // 0x0
	::UnityEngine::ReflectionProbe* BE0B2D81074A31AD; // 0x10
	::System::Single E0D50C6C36E2020A; // 0x18
	::System::Int32 F4B792E799BB8AB0; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CE8251D2E3FF62_E254D6974F2B78F1__CTOR_OFFSET))(this);
	}

	::System::Boolean ADE418BF5B512749()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CE8251D2E3FF62_E254D6974F2B78F1_ADE418BF5B512749_OFFSET))(this);
	}
};
