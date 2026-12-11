#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509ContentType.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509KeyStorageFlags.h"
#include "unitysdk/System/Object.h"

namespace Microsoft::Win32::SafeHandles { class SafePasswordHandle; }
namespace System { class String; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2Impl; }

#define MONO_X509PALIMPL_CONVERTDATA_OFFSET UNITYSDK_OFFSET(0x149E61B0)
#define MONO_X509PALIMPL_GETCERTCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x149E62B0)
#define MONO_X509PALIMPL_GET_SUPPORTSLEGACYBASICCONSTRAINTSEXTENSION_OFFSET UNITYSDK_OFFSET(0x149E6810)
#define MONO_X509PALIMPL_IMPORTFALLBACK_1_OFFSET UNITYSDK_OFFSET(0x149E6720)
#define MONO_X509PALIMPL_IMPORTFALLBACK_OFFSET UNITYSDK_OFFSET(0x149E5FB0)
#define MONO_X509PALIMPL_PEM_OFFSET UNITYSDK_OFFSET(0x149E6820)
#define MONO_X509PALIMPL__CCTOR_OFFSET UNITYSDK_OFFSET(0x149E6780)
#define MONO_X509PALIMPL__CTOR_OFFSET UNITYSDK_OFFSET(0x149E6A20)

namespace Mono
{
	inline static constexpr unsigned int X509PalImpl_TypeDefinitionIndex = 49794;

	class X509PalImpl : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_signedData()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(X509PalImpl_TypeDefinitionIndex)->GetStaticField(0x26EF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_X509PALIMPL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_X509PALIMPL__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* ImportFallback(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_X509PALIMPL_IMPORTFALLBACK_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Security::Cryptography::X509Certificates::X509ContentType GetCertContentType(::Il2CppArray<::System::Byte>* B0553C72CD9D1238)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509ContentType(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_X509PALIMPL_GETCERTCONTENTTYPE_OFFSET))(this, B0553C72CD9D1238);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Impl* ImportFallback_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Microsoft::Win32::SafeHandles::SafePasswordHandle* F954D1D97EE2940D, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags AD3C54F80176773A)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Impl*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Microsoft::Win32::SafeHandles::SafePasswordHandle*, ::System::Security::Cryptography::X509Certificates::X509KeyStorageFlags))((::PBYTE)hIl2Cpp + MONO_X509PALIMPL_IMPORTFALLBACK_1_OFFSET))(this, AB86B43DFE29D347, F954D1D97EE2940D, AD3C54F80176773A);
		}

		::System::Boolean get_SupportsLegacyBasicConstraintsExtension()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_X509PALIMPL_GET_SUPPORTSLEGACYBASICCONSTRAINTSEXTENSION_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Byte>* ConvertData(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_X509PALIMPL_CONVERTDATA_OFFSET))(AB86B43DFE29D347);
		}

		static ::Il2CppArray<::System::Byte>* PEM(::System::String* F001312809ED3B48, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_X509PALIMPL_PEM_OFFSET))(F001312809ED3B48, AB86B43DFE29D347);
		}
	};
}
