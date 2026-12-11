#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_INVENTORYOPTIONALFIELD_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD712D60)
#define AMAZON_S3_INVENTORYOPTIONALFIELD_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD712DC0)
#define AMAZON_S3_INVENTORYOPTIONALFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7126B0)
#define AMAZON_S3_INVENTORYOPTIONALFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0xD712D00)

namespace Amazon::S3
{
	inline static constexpr unsigned int InventoryOptionalField_TypeDefinitionIndex = 53362;

	class InventoryOptionalField : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::InventoryOptionalField** StaticGet_IntelligentTieringAccessTier()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3B78, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_EncryptionStatus()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3B80, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_ObjectLockMode()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3B88, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_BucketKeyStatus()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3B90, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_StorageClass()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3B98, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_ObjectAccessControlList()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3BA0, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_ObjectOwner()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3BA8, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_ETag()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3BB0, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_ObjectLockRetainUntilDate()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3BB8, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_ReplicationStatus()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3BC0, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_Size()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3BC8, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_ObjectLockLegalHoldStatus()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3BD0, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_ChecksumAlgorithm()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3BD8, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_LastModifiedDate()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3BE0, 2);
		}
		static ::Amazon::S3::InventoryOptionalField** StaticGet_IsMultipartUploaded()
		{
			return (::Amazon::S3::InventoryOptionalField**)Il2CppClass::FromTypeDefinitionIndex(InventoryOptionalField_TypeDefinitionIndex)->GetStaticField(0x3BE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYOPTIONALFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYOPTIONALFIELD__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::InventoryOptionalField* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::InventoryOptionalField*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYOPTIONALFIELD_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::InventoryOptionalField* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::InventoryOptionalField*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYOPTIONALFIELD_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
