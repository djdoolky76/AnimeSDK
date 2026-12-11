#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_GET_ENCRYPTEDENVELOPEKEY_OFFSET UNITYSDK_OFFSET(0xD6D1E50)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_GET_ENVELOPEKEY_OFFSET UNITYSDK_OFFSET(0xD6D1E30)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_GET_INITIALIZATIONVECTOR_OFFSET UNITYSDK_OFFSET(0xD6D1E60)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_GET_MATERIALSDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD6D1E00)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_SET_ENCRYPTEDENVELOPEKEY_OFFSET UNITYSDK_OFFSET(0xD6D1DF0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_SET_ENVELOPEKEY_OFFSET UNITYSDK_OFFSET(0xD6D1E40)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_SET_INITIALIZATIONVECTOR_OFFSET UNITYSDK_OFFSET(0xD6D1E10)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_SET_MATERIALSDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD6D1E20)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6967F0)
#define AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD68E2A0)

namespace Amazon::S3::Encryption
{
	inline static constexpr unsigned int EncryptionInstructions_TypeDefinitionIndex = 53237;

	class EncryptionInstructions : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* _EnvelopeKey_k__BackingField; // 0x10
		::Il2CppArray<::System::Byte>* _InitializationVector_k__BackingField; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _MaterialsDescription_k__BackingField; // 0x20
		::Il2CppArray<::System::Byte>* _EncryptedEnvelopeKey_k__BackingField; // 0x28

		::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F070595E754A9FB5, ::Il2CppArray<::System::Byte>* E1F42F6158E804F9, ::Il2CppArray<::System::Byte>* E367477FBFDF2487, ::Il2CppArray<::System::Byte>* E6B9BC0882B30D74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS__CTOR_OFFSET))(this, F070595E754A9FB5, E1F42F6158E804F9, E367477FBFDF2487, E6B9BC0882B30D74);
		}

		::System::Void _ctor_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F070595E754A9FB5, ::Il2CppArray<::System::Byte>* E1F42F6158E804F9, ::Il2CppArray<::System::Byte>* E6B9BC0882B30D74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS__CTOR_1_OFFSET))(this, F070595E754A9FB5, E1F42F6158E804F9, E6B9BC0882B30D74);
		}

		::System::Void set_EncryptedEnvelopeKey(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_SET_ENCRYPTEDENVELOPEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* get_MaterialsDescription()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_GET_MATERIALSDESCRIPTION_OFFSET))(this);
		}

		::System::Void set_InitializationVector(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_SET_INITIALIZATIONVECTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaterialsDescription(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_SET_MATERIALSDESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Byte>* get_EnvelopeKey()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_GET_ENVELOPEKEY_OFFSET))(this);
		}

		::System::Void set_EnvelopeKey(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_SET_ENVELOPEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Byte>* get_EncryptedEnvelopeKey()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_GET_ENCRYPTEDENVELOPEKEY_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_InitializationVector()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_ENCRYPTIONINSTRUCTIONS_GET_INITIALIZATIONVECTOR_OFFSET))(this);
		}
	};
}
