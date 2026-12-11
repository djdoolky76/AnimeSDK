#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_ciphersuite.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }

#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_GET_CIPHERSUITE_T_INVOKE_OFFSET UNITYSDK_OFFSET(0x14A44A50)
#define MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_GET_CIPHERSUITE_T__CTOR_OFFSET UNITYSDK_OFFSET(0x14A449D0)

namespace Mono::Unity
{
	inline static constexpr unsigned int UnityTls_unitytls_interface_struct_unitytls_tlsctx_get_ciphersuite_t_TypeDefinitionIndex = 50095;

	class UnityTls_unitytls_interface_struct_unitytls_tlsctx_get_ciphersuite_t : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_GET_CIPHERSUITE_T__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::Mono::Unity::UnityTls_unitytls_ciphersuite Invoke(::PVOID B3A520062982CAA4, ::PVOID B4288BEC163F021B)
		{
			return ((::Mono::Unity::UnityTls_unitytls_ciphersuite(*)(::PVOID, ::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_UNITYTLS_UNITYTLS_INTERFACE_STRUCT_UNITYTLS_TLSCTX_GET_CIPHERSUITE_T_INVOKE_OFFSET))(this, B3A520062982CAA4, B4288BEC163F021B);
		}
	};
}
