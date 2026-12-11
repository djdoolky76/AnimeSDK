#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Mono::Unity { class UnityTls_unitytls_tlsctx_trace_callback; }
namespace System { class Object; }

#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_TRACE_CALLBACK_T_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A44840)
#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_TRACE_CALLBACK_T__CTOR_OFFSET UNITYSDK_OFFSET(0x14A447C0)

namespace Mono::Unity
{
	inline static constexpr unsigned int UnityTls_unitytls_interface_struct_unitytls_tlsctx_set_trace_callback_t_TypeDefinitionIndex = 50092;

	class UnityTls_unitytls_interface_struct_unitytls_tlsctx_set_trace_callback_t : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_TRACE_CALLBACK_T__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::PVOID B3A520062982CAA4, ::Mono::Unity::UnityTls_unitytls_tlsctx_trace_callback* BF13A1A710717AD3, ::PVOID E997B8BC3DC574C9, ::PVOID B4288BEC163F021B)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::Mono::Unity::UnityTls_unitytls_tlsctx_trace_callback*, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_SET_TRACE_CALLBACK_T_INVOKE_OFFSET))(this, B3A520062982CAA4, BF13A1A710717AD3, E997B8BC3DC574C9, B4288BEC163F021B);
		}
	};
}
