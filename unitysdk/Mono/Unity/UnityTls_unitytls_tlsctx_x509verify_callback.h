#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_x509verify_result.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_x509list_ref.h"

namespace System { class Object; }

#define MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_X509VERIFY_CALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A43BD0)
#define MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_X509VERIFY_CALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A43B50)

namespace Mono::Unity
{
	inline static constexpr unsigned int UnityTls_unitytls_tlsctx_x509verify_callback_TypeDefinitionIndex = 50071;

	class UnityTls_unitytls_tlsctx_x509verify_callback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_X509VERIFY_CALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::Mono::Unity::UnityTls_unitytls_x509verify_result Invoke(::PVOID E997B8BC3DC574C9, ::Mono::Unity::UnityTls_unitytls_x509list_ref EAE1E02E4A8E7ADC, ::PVOID B4288BEC163F021B)
		{
			return ((::Mono::Unity::UnityTls_unitytls_x509verify_result(*)(::PVOID, ::PVOID, ::Mono::Unity::UnityTls_unitytls_x509list_ref, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLS_UNITYTLS_TLSCTX_X509VERIFY_CALLBACK_INVOKE_OFFSET))(this, E997B8BC3DC574C9, EAE1E02E4A8E7ADC, B4288BEC163F021B);
		}
	};
}
