#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Security::Cryptography { class HashAlgorithm; }
namespace System::Security::Cryptography { class RSA; }

#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_COMPARE_OFFSET UNITYSDK_OFFSET(0x1410BE00)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_CREATEFROMNAME_OFFSET UNITYSDK_OFFSET(0x1410BF20)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_CREATEFROMOID_OFFSET UNITYSDK_OFFSET(0x1410BEC0)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_ENCODE_V15_OFFSET UNITYSDK_OFFSET(0x1410BA60)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_HASHNAMEFROMOID_OFFSET UNITYSDK_OFFSET(0x1410AF10)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_I2OSP_OFFSET UNITYSDK_OFFSET(0x1410B630)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_OS2IP_OFFSET UNITYSDK_OFFSET(0x1410B990)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_RSAVP1_OFFSET UNITYSDK_OFFSET(0x1410B600)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_VERIFY_V15_OFFSET UNITYSDK_OFFSET(0x1410B690)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88__CCTOR_OFFSET UNITYSDK_OFFSET(0x1410C7B0)

namespace Mono::Security::Cryptography
{
	inline static constexpr unsigned int PKCS1_665CB11508255B88_TypeDefinitionIndex = 58896;

	class PKCS1_665CB11508255B88 : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA1()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(PKCS1_665CB11508255B88_TypeDefinitionIndex)->GetStaticField(0x24978, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA256()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(PKCS1_665CB11508255B88_TypeDefinitionIndex)->GetStaticField(0x24980, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA384()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(PKCS1_665CB11508255B88_TypeDefinitionIndex)->GetStaticField(0x24988, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA512()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(PKCS1_665CB11508255B88_TypeDefinitionIndex)->GetStaticField(0x24990, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88__CCTOR_OFFSET))();
		}

		static ::System::String* HashNameFromOid(::System::String* ED917E5F4AAFF666, ::System::Boolean E04A1EE044B83CF7)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_HASHNAMEFROMOID_OFFSET))(ED917E5F4AAFF666, E04A1EE044B83CF7);
		}

		static ::Il2CppArray<::System::Byte>* RSAVP1(::System::Security::Cryptography::RSA* AB6CE28507C3236C, ::Il2CppArray<::System::Byte>* F26414C46C419C55)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::RSA*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_RSAVP1_OFFSET))(AB6CE28507C3236C, F26414C46C419C55);
		}

		static ::Il2CppArray<::System::Byte>* I2OSP(::Il2CppArray<::System::Byte>* EFF1A49B2A0B062F, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_I2OSP_OFFSET))(EFF1A49B2A0B062F, F0C4195D45FF4AC5);
		}

		static ::System::Boolean Verify_v15(::System::Security::Cryptography::RSA* AB6CE28507C3236C, ::System::Security::Cryptography::HashAlgorithm* A558629AC86B2EC8, ::Il2CppArray<::System::Byte>* AB51E49ABF78E51E, ::Il2CppArray<::System::Byte>* FA1E85B30E6631A7, ::System::Boolean B618A996E54F2FC8)
		{
			return ((::System::Boolean(*)(::System::Security::Cryptography::RSA*, ::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_VERIFY_V15_OFFSET))(AB6CE28507C3236C, A558629AC86B2EC8, AB51E49ABF78E51E, FA1E85B30E6631A7, B618A996E54F2FC8);
		}

		static ::System::Security::Cryptography::HashAlgorithm* CreateFromOid(::System::String* ED917E5F4AAFF666)
		{
			return ((::System::Security::Cryptography::HashAlgorithm*(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_CREATEFROMOID_OFFSET))(ED917E5F4AAFF666);
		}

		static ::System::Boolean Compare(::Il2CppArray<::System::Byte>* FFD5B299150B2CC2, ::Il2CppArray<::System::Byte>* AFABD4B891650EC4)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_COMPARE_OFFSET))(FFD5B299150B2CC2, AFABD4B891650EC4);
		}

		static ::System::Security::Cryptography::HashAlgorithm* CreateFromName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Security::Cryptography::HashAlgorithm*(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_CREATEFROMNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::Il2CppArray<::System::Byte>* OS2IP(::Il2CppArray<::System::Byte>* EFF1A49B2A0B062F)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_OS2IP_OFFSET))(EFF1A49B2A0B062F);
		}

		static ::Il2CppArray<::System::Byte>* Encode_v15(::System::Security::Cryptography::HashAlgorithm* A558629AC86B2EC8, ::Il2CppArray<::System::Byte>* AB51E49ABF78E51E, ::System::Int32 A6A3AAF6BBEAB26A)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::HashAlgorithm*, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_665CB11508255B88_ENCODE_V15_OFFSET))(A558629AC86B2EC8, AB51E49ABF78E51E, A6A3AAF6BBEAB26A);
		}
	};
}
