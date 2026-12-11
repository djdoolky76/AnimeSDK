#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class EventArgs; }
namespace System { class Object; }

#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_2F39CDB3896C0D32_KEYGENERATEDEVENTHANDLER_INVOKE_OFFSET UNITYSDK_OFFSET(0x14138CE0)
#define MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_2F39CDB3896C0D32_KEYGENERATEDEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14138BC0)

namespace Mono::Security::Cryptography
{
	inline static constexpr unsigned int RSAManaged_2F39CDB3896C0D32_KeyGeneratedEventHandler_TypeDefinitionIndex = 58990;

	class RSAManaged_2F39CDB3896C0D32_KeyGeneratedEventHandler : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_2F39CDB3896C0D32_KEYGENERATEDEVENTHANDLER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Object* E2BC5F5CB3DD818F, ::System::EventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_RSAMANAGED_2F39CDB3896C0D32_KEYGENERATEDEVENTHANDLER_INVOKE_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}
	};
}
