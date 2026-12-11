#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_x509list_ref.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509ChainImpl.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509ChainStatus.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509ChainStatusFlags.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2; }
namespace System::Security::Cryptography::X509Certificates { class X509ChainElementCollection; }
namespace System::Security::Cryptography::X509Certificates { class X509ChainPolicy; }

#define MONO_UNITY_X509CHAINIMPLUNITYTLS_ADDSTATUS_OFFSET UNITYSDK_OFFSET(0x14A8E9E0)
#define MONO_UNITY_X509CHAINIMPLUNITYTLS_BUILD_OFFSET UNITYSDK_OFFSET(0x14A8E9C0)
#define MONO_UNITY_X509CHAINIMPLUNITYTLS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A8EB00)
#define MONO_UNITY_X509CHAINIMPLUNITYTLS_GET_CHAINELEMENTS_OFFSET UNITYSDK_OFFSET(0x14A8E460)
#define MONO_UNITY_X509CHAINIMPLUNITYTLS_GET_CHAINPOLICY_OFFSET UNITYSDK_OFFSET(0x14A8E450)
#define MONO_UNITY_X509CHAINIMPLUNITYTLS_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x14A8E990)
#define MONO_UNITY_X509CHAINIMPLUNITYTLS_GET_NATIVECERTIFICATECHAIN_OFFSET UNITYSDK_OFFSET(0x14A8E9D0)
#define MONO_UNITY_X509CHAINIMPLUNITYTLS_RESET_OFFSET UNITYSDK_OFFSET(0x14A8E8F0)
#define MONO_UNITY_X509CHAINIMPLUNITYTLS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A8EB20)
#define MONO_UNITY_X509CHAINIMPLUNITYTLS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A78AF0)

namespace Mono::Unity
{
	inline static constexpr unsigned int X509ChainImplUnityTls_TypeDefinitionIndex = 50320;

	class X509ChainImplUnityTls : public ::System::Security::Cryptography::X509Certificates::X509ChainImpl
	{
	public:
		::System::Security::Cryptography::X509Certificates::X509ChainElementCollection* elements; // 0x10
		::System::Collections::Generic::List_1<::System::Security::Cryptography::X509Certificates::X509ChainStatus>* chainStatusList; // 0x18
		::System::Security::Cryptography::X509Certificates::X509ChainPolicy* policy; // 0x20
		::System::Boolean reverseOrder; // 0x28
		::System::Byte _padding0[0x7];
		::Mono::Unity::UnityTls_unitytls_x509list_ref nativeCertificateChain; // 0x30
		::PVOID ownedList; // 0x38

		::System::Void _ctor(::Mono::Unity::UnityTls_unitytls_x509list_ref FF6A9B8A509C298F, ::System::Boolean FC05F5A9CF884D1E)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Unity::UnityTls_unitytls_x509list_ref, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_UNITY_X509CHAINIMPLUNITYTLS__CTOR_OFFSET))(this, FF6A9B8A509C298F, FC05F5A9CF884D1E);
		}

		::System::Void _ctor_1(::PVOID F5B746D164D9DBBE, ::PVOID B4288BEC163F021B, ::System::Boolean FC05F5A9CF884D1E)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_UNITY_X509CHAINIMPLUNITYTLS__CTOR_1_OFFSET))(this, F5B746D164D9DBBE, B4288BEC163F021B, FC05F5A9CF884D1E);
		}

		::System::Security::Cryptography::X509Certificates::X509ChainPolicy* get_ChainPolicy()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509ChainPolicy*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_X509CHAINIMPLUNITYTLS_GET_CHAINPOLICY_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509ChainElementCollection* get_ChainElements()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509ChainElementCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_X509CHAINIMPLUNITYTLS_GET_CHAINELEMENTS_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_X509CHAINIMPLUNITYTLS_RESET_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_X509CHAINIMPLUNITYTLS_GET_ISVALID_OFFSET))(this);
		}

		::System::Boolean Build(::System::Security::Cryptography::X509Certificates::X509Certificate2* BBBFE611F1BE079B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate2*))((::PBYTE)hIl2Cpp + MONO_UNITY_X509CHAINIMPLUNITYTLS_BUILD_OFFSET))(this, BBBFE611F1BE079B);
		}

		::Mono::Unity::UnityTls_unitytls_x509list_ref get_NativeCertificateChain()
		{
			return ((::Mono::Unity::UnityTls_unitytls_x509list_ref(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_UNITY_X509CHAINIMPLUNITYTLS_GET_NATIVECERTIFICATECHAIN_OFFSET))(this);
		}

		::System::Void AddStatus(::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags))((::PBYTE)hIl2Cpp + MONO_UNITY_X509CHAINIMPLUNITYTLS_ADDSTATUS_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_UNITY_X509CHAINIMPLUNITYTLS_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
