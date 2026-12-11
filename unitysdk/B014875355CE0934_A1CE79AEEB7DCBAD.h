#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class Object; }

#define B014875355CE0934_A1CE79AEEB7DCBAD_INVOKE_OFFSET UNITYSDK_OFFSET(0x13CB4F10)
#define B014875355CE0934_A1CE79AEEB7DCBAD__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB4DF0)

inline static constexpr unsigned int B014875355CE0934_A1CE79AEEB7DCBAD_TypeDefinitionIndex = 61334;

class B014875355CE0934_A1CE79AEEB7DCBAD : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + B014875355CE0934_A1CE79AEEB7DCBAD__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::UnityEngine::Object* Invoke(::System::Type* F001312809ED3B48, ::System::String* F3750C4E81B54C2E, ::System::UInt32& E60C781D5FF2FD9B)
	{
		return ((::UnityEngine::Object*(*)(::PVOID, ::System::Type*, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + B014875355CE0934_A1CE79AEEB7DCBAD_INVOKE_OFFSET))(this, F001312809ED3B48, F3750C4E81B54C2E, E60C781D5FF2FD9B);
	}
};
