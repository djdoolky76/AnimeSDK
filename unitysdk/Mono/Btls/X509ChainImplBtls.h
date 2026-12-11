#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509ChainImpl.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509ChainStatus.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509ChainStatusFlags.h"

namespace Mono::Btls { class MonoBtlsX509Chain; }
namespace Mono::Btls { class MonoBtlsX509StoreCtx; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2Collection; }
namespace System::Security::Cryptography::X509Certificates { class X509ChainElementCollection; }
namespace System::Security::Cryptography::X509Certificates { class X509ChainPolicy; }

#define MONO_BTLS_X509CHAINIMPLBTLS_ADDSTATUS_OFFSET UNITYSDK_OFFSET(0x14A9ABF0)
#define MONO_BTLS_X509CHAINIMPLBTLS_BUILD_OFFSET UNITYSDK_OFFSET(0x14A9A860)
#define MONO_BTLS_X509CHAINIMPLBTLS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14A9A870)
#define MONO_BTLS_X509CHAINIMPLBTLS_GET_CHAINELEMENTS_OFFSET UNITYSDK_OFFSET(0x14A9AD10)
#define MONO_BTLS_X509CHAINIMPLBTLS_GET_CHAINPOLICY_OFFSET UNITYSDK_OFFSET(0x14A9B200)
#define MONO_BTLS_X509CHAINIMPLBTLS_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x14A9B150)
#define MONO_BTLS_X509CHAINIMPLBTLS_GET_STORECTX_OFFSET UNITYSDK_OFFSET(0x14A9A770)
#define MONO_BTLS_X509CHAINIMPLBTLS_RESET_OFFSET UNITYSDK_OFFSET(0x14A9A7B0)
#define MONO_BTLS_X509CHAINIMPLBTLS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A9B190)
#define MONO_BTLS_X509CHAINIMPLBTLS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A5D200)

namespace Mono::Btls
{
	inline static constexpr unsigned int X509ChainImplBtls_TypeDefinitionIndex = 50358;

	class X509ChainImplBtls : public ::System::Security::Cryptography::X509Certificates::X509ChainImpl
	{
	public:
		::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* untrusted; // 0x10
		::Mono::Btls::MonoBtlsX509StoreCtx* storeCtx; // 0x18
		::System::Security::Cryptography::X509Certificates::X509ChainElementCollection* elements; // 0x20
		::Il2CppArray<::System::Security::Cryptography::X509Certificates::X509Certificate2*>* certificates; // 0x28
		::Mono::Btls::MonoBtlsX509Chain* untrustedChain; // 0x30
		::System::Collections::Generic::List_1<::System::Security::Cryptography::X509Certificates::X509ChainStatus>* chainStatusList; // 0x38
		::Mono::Btls::MonoBtlsX509Chain* chain; // 0x40
		::System::Security::Cryptography::X509Certificates::X509ChainPolicy* policy; // 0x48

		::System::Void _ctor(::Mono::Btls::MonoBtlsX509StoreCtx* BFDA261652853213)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509StoreCtx*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CHAINIMPLBTLS__CTOR_OFFSET))(this, BFDA261652853213);
		}

		::System::Void _ctor_1(::Mono::Btls::MonoBtlsX509Chain* EAE1E02E4A8E7ADC)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsX509Chain*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CHAINIMPLBTLS__CTOR_1_OFFSET))(this, EAE1E02E4A8E7ADC);
		}

		::Mono::Btls::MonoBtlsX509StoreCtx* get_StoreCtx()
		{
			return ((::Mono::Btls::MonoBtlsX509StoreCtx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CHAINIMPLBTLS_GET_STORECTX_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CHAINIMPLBTLS_RESET_OFFSET))(this);
		}

		::System::Boolean Build(::System::Security::Cryptography::X509Certificates::X509Certificate2* BBBFE611F1BE079B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate2*))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CHAINIMPLBTLS_BUILD_OFFSET))(this, BBBFE611F1BE079B);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CHAINIMPLBTLS_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AddStatus(::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags A24737F408AC5048)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CHAINIMPLBTLS_ADDSTATUS_OFFSET))(this, A24737F408AC5048);
		}

		::System::Security::Cryptography::X509Certificates::X509ChainElementCollection* get_ChainElements()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509ChainElementCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CHAINIMPLBTLS_GET_CHAINELEMENTS_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CHAINIMPLBTLS_GET_ISVALID_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509ChainPolicy* get_ChainPolicy()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509ChainPolicy*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_X509CHAINIMPLBTLS_GET_CHAINPOLICY_OFFSET))(this);
		}
	};
}
