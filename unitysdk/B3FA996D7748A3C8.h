#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define B3FA996D7748A3C8_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0xD4F1CD0)

inline static constexpr unsigned int B3FA996D7748A3C8_TypeDefinitionIndex = 18878;

class B3FA996D7748A3C8 : public ::System::Object
{
public:
	static ::UnityEngine::Transform** StaticGet_BBE642633BCCD547()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(B3FA996D7748A3C8_TypeDefinitionIndex)->GetStaticField(0x10D50, 2);
	}
	// static const ::System::String* BBFECD48C6452D57; // 0x0

	static ::UnityEngine::Transform* E2B444C7D1A6EE67()
	{
		return ((::UnityEngine::Transform*(*)())((::PBYTE)hIl2Cpp + B3FA996D7748A3C8_E2B444C7D1A6EE67_OFFSET))();
	}
};
