#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509ChainStatus.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509ChainStatusFlags.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_COUNT_OFFSET UNITYSDK_OFFSET(0x14A83550)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_GET_CERTIFICATE_OFFSET UNITYSDK_OFFSET(0x14A846F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_GET_CHAINELEMENTSTATUS_OFFSET UNITYSDK_OFFSET(0x14A83680)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_GET_STATUSFLAGS_OFFSET UNITYSDK_OFFSET(0x14A846E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_SET_OFFSET UNITYSDK_OFFSET(0x14A84650)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_SET_STATUSFLAGS_OFFSET UNITYSDK_OFFSET(0x14A83690)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_UNCOMPRESSFLAGS_OFFSET UNITYSDK_OFFSET(0x14A836A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14A846D0)

namespace System::Security::Cryptography::X509Certificates
{
	inline static constexpr unsigned int X509ChainElement_TypeDefinitionIndex = 50276;

	class X509ChainElement : public ::System::Object
	{
	public:
		::System::Security::Cryptography::X509Certificates::X509Certificate2* certificate; // 0x10
		::Il2CppArray<::System::Security::Cryptography::X509Certificates::X509ChainStatus>* status; // 0x18
		::System::String* info; // 0x20
		::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags compressed_status_flags; // 0x28

		::System::Void _ctor(::System::Security::Cryptography::X509Certificates::X509Certificate2* BBBFE611F1BE079B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate2*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT__CTOR_OFFSET))(this, BBBFE611F1BE079B);
		}

		::System::Int32 Count(::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags A7D557BFE69CBB13)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_COUNT_OFFSET))(this, A7D557BFE69CBB13);
		}

		::Il2CppArray<::System::Security::Cryptography::X509Certificates::X509ChainStatus>* get_ChainElementStatus()
		{
			return ((::Il2CppArray<::System::Security::Cryptography::X509Certificates::X509ChainStatus>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_GET_CHAINELEMENTSTATUS_OFFSET))(this);
		}

		::System::Void set_StatusFlags(::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_SET_STATUSFLAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UncompressFlags()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_UNCOMPRESSFLAGS_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags get_StatusFlags()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_GET_STATUSFLAGS_OFFSET))(this);
		}

		::System::Void Set(::Il2CppArray<::System::Security::Cryptography::X509Certificates::X509ChainStatus>* B2712A33F3B58580, ::System::Int32& E9B0D312D0999C8E, ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags A7D557BFE69CBB13, ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags FA69CB9DC0515936)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Security::Cryptography::X509Certificates::X509ChainStatus>*, ::System::Int32&, ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags, ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_SET_OFFSET))(this, B2712A33F3B58580, E9B0D312D0999C8E, A7D557BFE69CBB13, FA69CB9DC0515936);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2* get_Certificate()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINELEMENT_GET_CERTIFICATE_OFFSET))(this);
		}
	};
}
