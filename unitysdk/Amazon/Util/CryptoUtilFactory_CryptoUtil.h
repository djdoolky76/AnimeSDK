#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/SigningAlgorithm.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ArraySegment_1.h"

namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Security::Cryptography { class HashAlgorithm; }
namespace System::Security::Cryptography { class KeyedHashAlgorithm; }

#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTECRC32CHASH_OFFSET UNITYSDK_OFFSET(0xD553BF0)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTECRC32HASH_OFFSET UNITYSDK_OFFSET(0xD553B70)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTECRC64NVMEHASH_OFFSET UNITYSDK_OFFSET(0xD553D20)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTEMD5HASH_1_OFFSET UNITYSDK_OFFSET(0xD553B10)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTEMD5HASH_OFFSET UNITYSDK_OFFSET(0xD553AB0)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTESHA1HASH_OFFSET UNITYSDK_OFFSET(0xD553500)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTESHA256HASH_1_OFFSET UNITYSDK_OFFSET(0xD553960)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTESHA256HASH_OFFSET UNITYSDK_OFFSET(0xD5536E0)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_CREATEKEYEDHASHALGORITHM_OFFSET UNITYSDK_OFFSET(0xD554140)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_CREATESHA256INSTANCE_OFFSET UNITYSDK_OFFSET(0xD5533A0)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_GET_SHA256HASHALGORITHMINSTANCE_OFFSET UNITYSDK_OFFSET(0xD553830)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_HMACSIGNBINARY_OFFSET UNITYSDK_OFFSET(0xD554220)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_HMACSIGN_1_OFFSET UNITYSDK_OFFSET(0xD5534C0)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_HMACSIGN_2_OFFSET UNITYSDK_OFFSET(0xD553E50)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_HMACSIGN_OFFSET UNITYSDK_OFFSET(0xD553400)
#define AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD5531B0)

namespace Amazon::Util
{
	inline static constexpr unsigned int CryptoUtilFactory_CryptoUtil_TypeDefinitionIndex = 40820;

	class CryptoUtilFactory_CryptoUtil : public ::System::Object
	{
	public:
		static ::System::Security::Cryptography::HashAlgorithm** StaticGet__hashAlgorithm()
		{
			return (::System::Security::Cryptography::HashAlgorithm**)Il2CppClass::FromTypeDefinitionIndex(CryptoUtilFactory_CryptoUtil_TypeDefinitionIndex)->GetStaticField(0x0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL__CTOR_OFFSET))(this);
		}

		::System::String* HMACSign(::System::String* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84, ::Amazon::Runtime::SigningAlgorithm FF9ED19054200C21)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::Runtime::SigningAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_HMACSIGN_OFFSET))(this, AB86B43DFE29D347, A4976DFCF4542F84, FF9ED19054200C21);
		}

		::Il2CppArray<::System::Byte>* ComputeSHA1Hash(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTESHA1HASH_OFFSET))(this, AB86B43DFE29D347);
		}

		::Il2CppArray<::System::Byte>* ComputeSHA256Hash(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTESHA256HASH_OFFSET))(this, AB86B43DFE29D347);
		}

		::Il2CppArray<::System::Byte>* ComputeSHA256Hash_1(::System::IO::Stream* A719F72842B5DA62)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTESHA256HASH_1_OFFSET))(this, A719F72842B5DA62);
		}

		::Il2CppArray<::System::Byte>* ComputeMD5Hash(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTEMD5HASH_OFFSET))(this, AB86B43DFE29D347);
		}

		::Il2CppArray<::System::Byte>* ComputeMD5Hash_1(::System::IO::Stream* A719F72842B5DA62)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTEMD5HASH_1_OFFSET))(this, A719F72842B5DA62);
		}

		::System::String* ComputeCRC32Hash(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTECRC32HASH_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::String* ComputeCRC32CHash(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTECRC32CHASH_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::String* ComputeCRC64NVMEHash(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_COMPUTECRC64NVMEHASH_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::String* HMACSign_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::String* A4976DFCF4542F84, ::Amazon::Runtime::SigningAlgorithm FF9ED19054200C21)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Amazon::Runtime::SigningAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_HMACSIGN_1_OFFSET))(this, AB86B43DFE29D347, A4976DFCF4542F84, FF9ED19054200C21);
		}

		::System::String* HMACSign_2(::System::ArraySegment_1<::System::Byte> AB86B43DFE29D347, ::System::String* A4976DFCF4542F84, ::Amazon::Runtime::SigningAlgorithm FF9ED19054200C21)
		{
			return ((::System::String*(*)(::PVOID, ::System::ArraySegment_1<::System::Byte>, ::System::String*, ::Amazon::Runtime::SigningAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_HMACSIGN_2_OFFSET))(this, AB86B43DFE29D347, A4976DFCF4542F84, FF9ED19054200C21);
		}

		::Il2CppArray<::System::Byte>* HMACSignBinary(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::Amazon::Runtime::SigningAlgorithm FF9ED19054200C21)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Amazon::Runtime::SigningAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_HMACSIGNBINARY_OFFSET))(this, AB86B43DFE29D347, A4976DFCF4542F84, FF9ED19054200C21);
		}

		static ::System::Security::Cryptography::KeyedHashAlgorithm* CreateKeyedHashAlgorithm(::Amazon::Runtime::SigningAlgorithm FF9ED19054200C21)
		{
			return ((::System::Security::Cryptography::KeyedHashAlgorithm*(*)(::Amazon::Runtime::SigningAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_CREATEKEYEDHASHALGORITHM_OFFSET))(FF9ED19054200C21);
		}

		static ::System::Security::Cryptography::HashAlgorithm* get_SHA256HashAlgorithmInstance()
		{
			return ((::System::Security::Cryptography::HashAlgorithm*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_GET_SHA256HASHALGORITHMINSTANCE_OFFSET))();
		}

		static ::System::Security::Cryptography::HashAlgorithm* CreateSHA256Instance()
		{
			return ((::System::Security::Cryptography::HashAlgorithm*(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_CRYPTOUTILFACTORY_CRYPTOUTIL_CREATESHA256INSTANCE_OFFSET))();
		}
	};
}
