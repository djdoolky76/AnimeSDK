#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Security::Cryptography { class RSA; }

#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CREATEFROMFILE_1_OFFSET UNITYSDK_OFFSET(0x14134950)
#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CREATEFROMFILE_OFFSET UNITYSDK_OFFSET(0x14134650)
#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_DECODE_OFFSET UNITYSDK_OFFSET(0x14133FB0)
#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_DERIVEKEY_OFFSET UNITYSDK_OFFSET(0x14134450)
#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_GET_RSA_OFFSET UNITYSDK_OFFSET(0x14134940)
#define MONO_SECURITY_AUTHENTICODE_PRIVATEKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x14133EF0)

namespace Mono::Security::Authenticode
{
	inline static constexpr unsigned int PrivateKey_TypeDefinitionIndex = 58963;

	class PrivateKey : public ::System::Object
	{
	public:
		::System::Security::Cryptography::RSA* rsa; // 0x10
		::System::Boolean weak; // 0x18
		::System::Boolean encrypted; // 0x19
		::System::Byte _padding0[0x2];
		::System::Int32 keyType; // 0x1C

		::System::Void _ctor(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::String* F954D1D97EE2940D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY__CTOR_OFFSET))(this, AB86B43DFE29D347, F954D1D97EE2940D);
		}

		::System::Boolean Decode(::Il2CppArray<::System::Byte>* AAF7AA254A0B2F1D, ::System::String* F954D1D97EE2940D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_DECODE_OFFSET))(this, AAF7AA254A0B2F1D, F954D1D97EE2940D);
		}

		static ::Mono::Security::Authenticode::PrivateKey* CreateFromFile(::System::String* E4C94691F5DEF2FB, ::System::String* F954D1D97EE2940D)
		{
			return ((::Mono::Security::Authenticode::PrivateKey*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CREATEFROMFILE_OFFSET))(E4C94691F5DEF2FB, F954D1D97EE2940D);
		}

		::System::Security::Cryptography::RSA* get_RSA()
		{
			return ((::System::Security::Cryptography::RSA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_GET_RSA_OFFSET))(this);
		}

		static ::Mono::Security::Authenticode::PrivateKey* CreateFromFile_1(::System::String* E4C94691F5DEF2FB)
		{
			return ((::Mono::Security::Authenticode::PrivateKey*(*)(::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_CREATEFROMFILE_1_OFFSET))(E4C94691F5DEF2FB);
		}

		::Il2CppArray<::System::Byte>* DeriveKey(::Il2CppArray<::System::Byte>* EC16FDA641400A6F, ::System::String* F954D1D97EE2940D)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_AUTHENTICODE_PRIVATEKEY_DERIVEKEY_OFFSET))(this, EC16FDA641400A6F, F954D1D97EE2940D);
		}
	};
}
