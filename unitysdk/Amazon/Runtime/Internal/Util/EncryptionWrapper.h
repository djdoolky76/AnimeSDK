#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Security::Cryptography { class ICryptoTransform; }
namespace System::Security::Cryptography { class SymmetricAlgorithm; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER_APPENDBLOCK_OFFSET UNITYSDK_OFFSET(0xD5C7480)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER_APPENDLASTBLOCK_OFFSET UNITYSDK_OFFSET(0xD5C7440)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER_CREATEENCRYPTOR_OFFSET UNITYSDK_OFFSET(0xD5C7400)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER_RESET_OFFSET UNITYSDK_OFFSET(0xD5C73C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER_SETENCRYPTIONDATA_OFFSET UNITYSDK_OFFSET(0xD5C72F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5BAD00)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int EncryptionWrapper_TypeDefinitionIndex = 41176;

	class EncryptionWrapper : public ::System::Object
	{
	public:
		// static const ::System::Int32 encryptionKeySize = 0x100; // 0x0
		::System::Security::Cryptography::ICryptoTransform* encryptor; // 0x10
		::System::Security::Cryptography::SymmetricAlgorithm* algorithm; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void SetEncryptionData(::Il2CppArray<::System::Byte>* A4976DFCF4542F84, ::Il2CppArray<::System::Byte>* F7564EC19B5FF818)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER_SETENCRYPTIONDATA_OFFSET))(this, A4976DFCF4542F84, F7564EC19B5FF818);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER_RESET_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* AppendLastBlock(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER_APPENDLASTBLOCK_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Void CreateEncryptor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER_CREATEENCRYPTOR_OFFSET))(this);
		}

		::System::Int32 AppendBlock(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::Il2CppArray<::System::Byte>* A729875DF9D84702, ::System::Int32 F730C5AF8F212F8D)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ENCRYPTIONWRAPPER_APPENDBLOCK_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, A729875DF9D84702, F730C5AF8F212F8D);
		}
	};
}
