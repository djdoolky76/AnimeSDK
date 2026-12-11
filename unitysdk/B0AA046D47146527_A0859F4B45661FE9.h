#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define B0AA046D47146527_A0859F4B45661FE9_A05728532D990997_OFFSET UNITYSDK_OFFSET(0xA7EFE70)
#define B0AA046D47146527_A0859F4B45661FE9_B6A8ADFE4FFEF084_OFFSET UNITYSDK_OFFSET(0xA7F1580)
#define B0AA046D47146527_A0859F4B45661FE9__CTOR_OFFSET UNITYSDK_OFFSET(0xA7EFB90)

inline static constexpr unsigned int B0AA046D47146527_A0859F4B45661FE9_TypeDefinitionIndex = 3039;

class B0AA046D47146527_A0859F4B45661FE9 : public ::System::Object
{
public:
	::UnityEngine::Texture2D* A4DD81B2D214AD6B; // 0x10
	::System::Int32 E60C781D5FF2FD9B; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0AA046D47146527_A0859F4B45661FE9__CTOR_OFFSET))(this);
	}

	::System::Void A05728532D990997()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0AA046D47146527_A0859F4B45661FE9_A05728532D990997_OFFSET))(this);
	}

	::System::Void B6A8ADFE4FFEF084(::System::Boolean B43ACA30C7AD4716, ::System::String* E072C1C6AEFA83C0)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + B0AA046D47146527_A0859F4B45661FE9_B6A8ADFE4FFEF084_OFFSET))(this, B43ACA30C7AD4716, E072C1C6AEFA83C0);
	}
};
