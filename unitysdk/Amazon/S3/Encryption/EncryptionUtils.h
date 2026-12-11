#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonKMS; }
namespace Amazon::S3::Encryption { class EncryptionInstructions; }
namespace Amazon::S3::Encryption { class EncryptionMaterials; }
namespace Amazon::S3::Model { class GetObjectRequest; }
namespace Amazon::S3::Model { class GetObjectResponse; }
namespace Amazon::S3::Model { class MetadataCollection; }
namespace Amazon::S3::Model { class PutObjectRequest; }
namespace System::IO { class Stream; }
namespace System::Security::Cryptography { class AsymmetricAlgorithm; }
namespace System::Security::Cryptography { class SymmetricAlgorithm; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ADDUNENCRYPTEDCONTENTLENGTHTOMETADATA_OFFSET UNITYSDK_OFFSET(0xD696800)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_BUILDINSTRUCTIONSFROMOBJECTMETADATA_OFFSET UNITYSDK_OFFSET(0xD68EA30)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_BUILDINSTRUCTIONSUSINGINSTRUCTIONFILE_OFFSET UNITYSDK_OFFSET(0xD68E510)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_CREATEINSTRUCTIONFILEREQUEST_OFFSET UNITYSDK_OFFSET(0xD68E2C0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_DECRYPTENVELOPEKEYUSINGASYMMETRICKEYPAIR_OFFSET UNITYSDK_OFFSET(0xD696650)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_DECRYPTENVELOPEKEYUSINGSYMMETRICKEY_OFFSET UNITYSDK_OFFSET(0xD695FE0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_DECRYPTNONKMSENVELOPEKEY_OFFSET UNITYSDK_OFFSET(0xD696750)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_DECRYPTOBJECTUSINGINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0xD68E950)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_DECRYPTSTREAM_OFFSET UNITYSDK_OFFSET(0xD695CA0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ENCRYPTENVELOPEKEYUSINGASYMMETRICKEYPAIR_OFFSET UNITYSDK_OFFSET(0xD696370)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ENCRYPTENVELOPEKEYUSINGSYMMETRICKEY_OFFSET UNITYSDK_OFFSET(0xD696470)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ENCRYPTREQUESTUSINGINSTRUCTION_OFFSET UNITYSDK_OFFSET(0xD695D60)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ENCRYPTUPLOADPARTREQUESTUSINGINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0xD695F40)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ENSURESUPPORTEDALGORITHMS_OFFSET UNITYSDK_OFFSET(0xD68ED50)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_GENERATEINSTRUCTIONSFORKMSMATERIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD695E00)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_GENERATEINSTRUCTIONSFORKMSMATERIALS_OFFSET UNITYSDK_OFFSET(0xD696A20)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_GENERATEINSTRUCTIONSFORNONKMSMATERIALS_OFFSET UNITYSDK_OFFSET(0xD6961C0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_GETINSTRUCTIONFILEREQUEST_OFFSET UNITYSDK_OFFSET(0xD68E0D0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ISENCRYPTIONINFOINMETADATA_OFFSET UNITYSDK_OFFSET(0xD68DF70)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_UPDATEMETADATAWITHENCRYPTIONINSTRUCTIONS_OFFSET UNITYSDK_OFFSET(0xD6968A0)

namespace Amazon::S3::Encryption
{
	inline static constexpr unsigned int EncryptionUtils_TypeDefinitionIndex = 53008;

	class EncryptionUtils : public ::System::Object
	{
	public:
		// static const ::System::String* XAmzKey; // 0x0
		// static const ::System::String* KMSCmkIDKey; // 0x0
		// static const ::System::String* KMSKeySpec; // 0x0
		// static const ::System::String* XAmzKeyV2; // 0x0
		// static const ::System::String* XAmzWrapAlg; // 0x0
		// static const ::System::String* XAmzCEKAlg; // 0x0
		// static const ::System::String* XAmzMatDesc; // 0x0
		// static const ::System::String* XAmzIV; // 0x0
		// static const ::System::String* XAmzUnencryptedContentLength; // 0x0
		// static const ::System::String* XAmzCryptoInstrFile; // 0x0
		// static const ::System::Int32 IVLength = 0x10; // 0x0
		// static const ::System::String* XAmzWrapAlgValue; // 0x0
		// static const ::System::String* XAmzCEKAlgValue; // 0x0
		// static const ::System::String* ModeMessage; // 0x0

		static ::System::Boolean IsEncryptionInfoInMetadata(::Amazon::S3::Model::GetObjectResponse* A936280392CF0003)
		{
			return ((::System::Boolean(*)(::Amazon::S3::Model::GetObjectResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ISENCRYPTIONINFOINMETADATA_OFFSET))(A936280392CF0003);
		}

		static ::System::IO::Stream* DecryptStream(::System::IO::Stream* F1C46934AEC2179E, ::Amazon::S3::Encryption::EncryptionInstructions* ABD2C42690FECC96)
		{
			return ((::System::IO::Stream*(*)(::System::IO::Stream*, ::Amazon::S3::Encryption::EncryptionInstructions*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_DECRYPTSTREAM_OFFSET))(F1C46934AEC2179E, ABD2C42690FECC96);
		}

		static ::Amazon::S3::Model::GetObjectRequest* GetInstructionFileRequest(::Amazon::S3::Model::GetObjectResponse* A936280392CF0003)
		{
			return ((::Amazon::S3::Model::GetObjectRequest*(*)(::Amazon::S3::Model::GetObjectResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_GETINSTRUCTIONFILEREQUEST_OFFSET))(A936280392CF0003);
		}

		static ::System::IO::Stream* EncryptRequestUsingInstruction(::System::IO::Stream* AAF1C8828A367F74, ::Amazon::S3::Encryption::EncryptionInstructions* A0782A8DCC4C725C)
		{
			return ((::System::IO::Stream*(*)(::System::IO::Stream*, ::Amazon::S3::Encryption::EncryptionInstructions*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ENCRYPTREQUESTUSINGINSTRUCTION_OFFSET))(AAF1C8828A367F74, A0782A8DCC4C725C);
		}

		static ::System::Threading::Tasks::Task_1<::Amazon::S3::Encryption::EncryptionInstructions*>* GenerateInstructionsForKMSMaterialsAsync(::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS* BF2DDFCC9618FECE, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::S3::Encryption::EncryptionInstructions*>*(*)(::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_GENERATEINSTRUCTIONSFORKMSMATERIALSASYNC_OFFSET))(BF2DDFCC9618FECE, A908C40D70F0539A);
		}

		static ::Amazon::S3::Model::PutObjectRequest* CreateInstructionFileRequest(::Amazon::Runtime::AmazonWebServiceRequest* F57FC2D4DBE7DE61, ::Amazon::S3::Encryption::EncryptionInstructions* A0782A8DCC4C725C)
		{
			return ((::Amazon::S3::Model::PutObjectRequest*(*)(::Amazon::Runtime::AmazonWebServiceRequest*, ::Amazon::S3::Encryption::EncryptionInstructions*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_CREATEINSTRUCTIONFILEREQUEST_OFFSET))(F57FC2D4DBE7DE61, A0782A8DCC4C725C);
		}

		static ::System::IO::Stream* EncryptUploadPartRequestUsingInstructions(::System::IO::Stream* AAF1C8828A367F74, ::Amazon::S3::Encryption::EncryptionInstructions* A0782A8DCC4C725C)
		{
			return ((::System::IO::Stream*(*)(::System::IO::Stream*, ::Amazon::S3::Encryption::EncryptionInstructions*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ENCRYPTUPLOADPARTREQUESTUSINGINSTRUCTIONS_OFFSET))(AAF1C8828A367F74, A0782A8DCC4C725C);
		}

		static ::Il2CppArray<::System::Byte>* DecryptEnvelopeKeyUsingSymmetricKey(::System::Security::Cryptography::SymmetricAlgorithm* EAD325D8CBDEFF5A, ::Il2CppArray<::System::Byte>* A7A1FFA3D2103233)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::SymmetricAlgorithm*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_DECRYPTENVELOPEKEYUSINGSYMMETRICKEY_OFFSET))(EAD325D8CBDEFF5A, A7A1FFA3D2103233);
		}

		static ::Amazon::S3::Encryption::EncryptionInstructions* GenerateInstructionsForNonKMSMaterials(::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::Amazon::S3::Encryption::EncryptionInstructions*(*)(::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_GENERATEINSTRUCTIONSFORNONKMSMATERIALS_OFFSET))(A908C40D70F0539A);
		}

		static ::Il2CppArray<::System::Byte>* DecryptEnvelopeKeyUsingAsymmetricKeyPair(::System::Security::Cryptography::AsymmetricAlgorithm* AA2E3B576E1DCF10, ::Il2CppArray<::System::Byte>* A7A1FFA3D2103233)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::AsymmetricAlgorithm*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_DECRYPTENVELOPEKEYUSINGASYMMETRICKEYPAIR_OFFSET))(AA2E3B576E1DCF10, A7A1FFA3D2103233);
		}

		static ::Il2CppArray<::System::Byte>* EncryptEnvelopeKeyUsingAsymmetricKeyPair(::System::Security::Cryptography::AsymmetricAlgorithm* AA2E3B576E1DCF10, ::Il2CppArray<::System::Byte>* E1F42F6158E804F9)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::AsymmetricAlgorithm*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ENCRYPTENVELOPEKEYUSINGASYMMETRICKEYPAIR_OFFSET))(AA2E3B576E1DCF10, E1F42F6158E804F9);
		}

		static ::Amazon::S3::Encryption::EncryptionInstructions* BuildInstructionsUsingInstructionFile(::Amazon::S3::Model::GetObjectResponse* A936280392CF0003, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::Amazon::S3::Encryption::EncryptionInstructions*(*)(::Amazon::S3::Model::GetObjectResponse*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_BUILDINSTRUCTIONSUSINGINSTRUCTIONFILE_OFFSET))(A936280392CF0003, A908C40D70F0539A);
		}

		static ::System::Void AddUnencryptedContentLengthToMetadata(::Amazon::S3::Model::PutObjectRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::S3::Model::PutObjectRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ADDUNENCRYPTEDCONTENTLENGTHTOMETADATA_OFFSET))(F57FC2D4DBE7DE61);
		}

		static ::Il2CppArray<::System::Byte>* DecryptNonKMSEnvelopeKey(::Il2CppArray<::System::Byte>* A7A1FFA3D2103233, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_DECRYPTNONKMSENVELOPEKEY_OFFSET))(A7A1FFA3D2103233, A908C40D70F0539A);
		}

		static ::System::Void UpdateMetadataWithEncryptionInstructions(::Amazon::Runtime::AmazonWebServiceRequest* F57FC2D4DBE7DE61, ::Amazon::S3::Encryption::EncryptionInstructions* A0782A8DCC4C725C, ::System::Boolean F9A654C5C1AC7362)
		{
			return ((::System::Void(*)(::Amazon::Runtime::AmazonWebServiceRequest*, ::Amazon::S3::Encryption::EncryptionInstructions*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_UPDATEMETADATAWITHENCRYPTIONINSTRUCTIONS_OFFSET))(F57FC2D4DBE7DE61, A0782A8DCC4C725C, F9A654C5C1AC7362);
		}

		static ::System::Void DecryptObjectUsingInstructions(::Amazon::S3::Model::GetObjectResponse* A936280392CF0003, ::Amazon::S3::Encryption::EncryptionInstructions* A0782A8DCC4C725C)
		{
			return ((::System::Void(*)(::Amazon::S3::Model::GetObjectResponse*, ::Amazon::S3::Encryption::EncryptionInstructions*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_DECRYPTOBJECTUSINGINSTRUCTIONS_OFFSET))(A936280392CF0003, A0782A8DCC4C725C);
		}

		static ::Il2CppArray<::System::Byte>* EncryptEnvelopeKeyUsingSymmetricKey(::System::Security::Cryptography::SymmetricAlgorithm* EAD325D8CBDEFF5A, ::Il2CppArray<::System::Byte>* E1F42F6158E804F9)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::Security::Cryptography::SymmetricAlgorithm*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ENCRYPTENVELOPEKEYUSINGSYMMETRICKEY_OFFSET))(EAD325D8CBDEFF5A, E1F42F6158E804F9);
		}

		static ::Amazon::S3::Encryption::EncryptionInstructions* BuildInstructionsFromObjectMetadata(::Amazon::S3::Model::GetObjectResponse* A936280392CF0003, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A, ::Il2CppArray<::System::Byte>* F1BE6DA2E266A8A5)
		{
			return ((::Amazon::S3::Encryption::EncryptionInstructions*(*)(::Amazon::S3::Model::GetObjectResponse*, ::Amazon::S3::Encryption::EncryptionMaterials*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_BUILDINSTRUCTIONSFROMOBJECTMETADATA_OFFSET))(A936280392CF0003, A908C40D70F0539A, F1BE6DA2E266A8A5);
		}

		static ::System::Void EnsureSupportedAlgorithms(::Amazon::S3::Model::MetadataCollection* AC66BCC14C4664D1)
		{
			return ((::System::Void(*)(::Amazon::S3::Model::MetadataCollection*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_ENSURESUPPORTEDALGORITHMS_OFFSET))(AC66BCC14C4664D1);
		}

		static ::Amazon::S3::Encryption::EncryptionInstructions* GenerateInstructionsForKMSMaterials(::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS* BF2DDFCC9618FECE, ::Amazon::S3::Encryption::EncryptionMaterials* A908C40D70F0539A)
		{
			return ((::Amazon::S3::Encryption::EncryptionInstructions*(*)(::Amazon::Runtime::SharedInterfaces::ICoreAmazonKMS*, ::Amazon::S3::Encryption::EncryptionMaterials*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONUTILS_GENERATEINSTRUCTIONSFORKMSMATERIALS_OFFSET))(BF2DDFCC9618FECE, A908C40D70F0539A);
		}
	};
}
