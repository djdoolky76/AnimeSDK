#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Object; }

#define A5B2605EC62E151F_F4AA89CAFF0F7699_INVOKE_OFFSET UNITYSDK_OFFSET(0x13CAFD00)
#define A5B2605EC62E151F_F4AA89CAFF0F7699__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAFC80)

inline static constexpr unsigned int A5B2605EC62E151F_F4AA89CAFF0F7699_TypeDefinitionIndex = 61317;

class A5B2605EC62E151F_F4AA89CAFF0F7699 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + A5B2605EC62E151F_F4AA89CAFF0F7699__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::UnityEngine::Material* Invoke(::System::String* AFC471006E651C96, ::UnityEngine::Object* FED6A76338D7ACB2)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + A5B2605EC62E151F_F4AA89CAFF0F7699_INVOKE_OFFSET))(this, AFC471006E651C96, FED6A76338D7ACB2);
	}
};
