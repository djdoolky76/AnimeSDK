#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A43B00)
#define MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A43A80)

namespace Mono::Unity
{
	inline static constexpr unsigned int UnityTls_unitytls_tlsctx_certificate_callback_TypeDefinitionIndex = 50070;

	class UnityTls_unitytls_tlsctx_certificate_callback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::PVOID E997B8BC3DC574C9, ::PVOID B3A520062982CAA4, ::PVOID B0276EE04A816970, ::System::IntPtr E246DEE4C67AB7B5, ::PVOID F264AFC20AF0687B, ::System::IntPtr BA86D702EB400955, ::PVOID EAE1E02E4A8E7ADC, ::PVOID A4976DFCF4542F84, ::PVOID B4288BEC163F021B)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::PVOID, ::PVOID, ::System::IntPtr, ::PVOID, ::System::IntPtr, ::PVOID, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_CERTIFICATE_CALLBACK_INVOKE_OFFSET))(this, E997B8BC3DC574C9, B3A520062982CAA4, B0276EE04A816970, E246DEE4C67AB7B5, F264AFC20AF0687B, BA86D702EB400955, EAE1E02E4A8E7ADC, A4976DFCF4542F84, B4288BEC163F021B);
		}
	};
}
