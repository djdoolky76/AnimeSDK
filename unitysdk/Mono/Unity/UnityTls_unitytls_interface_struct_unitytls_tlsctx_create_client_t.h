#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_tlsctx_callbacks.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_tlsctx_protocolrange.h"

namespace System { class Object; }

#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_CREATE_CLIENT_T_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A44620)
#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_CREATE_CLIENT_T__CTOR_OFFSET UNITYSDK_OFFSET(0x14A445B0)

namespace Mono::Unity
{
	inline static constexpr unsigned int UnityTls_unitytls_interface_struct_unitytls_tlsctx_create_client_t_TypeDefinitionIndex = 50089;

	class UnityTls_unitytls_interface_struct_unitytls_tlsctx_create_client_t : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_CREATE_CLIENT_T__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::PVOID Invoke(::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange F30C6C5A5C95D2A9, ::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks B29A3AC8C897E690, ::PVOID B0276EE04A816970, ::System::IntPtr E246DEE4C67AB7B5, ::PVOID B4288BEC163F021B)
		{
			return ((::PVOID(*)(::PVOID, ::Mono::Unity::UnityTls_unitytls_tlsctx_protocolrange, ::Mono::Unity::UnityTls_unitytls_tlsctx_callbacks, ::PVOID, ::System::IntPtr, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_CREATE_CLIENT_T_INVOKE_OFFSET))(this, F30C6C5A5C95D2A9, B29A3AC8C897E690, B0276EE04A816970, E246DEE4C67AB7B5, B4288BEC163F021B);
		}
	};
}
