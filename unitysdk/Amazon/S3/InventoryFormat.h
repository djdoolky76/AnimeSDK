#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_INVENTORYFORMAT_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD68C900)
#define AMAZON_S3_INVENTORYFORMAT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD68C8A0)
#define AMAZON_S3_INVENTORYFORMAT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD68C960)
#define AMAZON_S3_INVENTORYFORMAT__CTOR_OFFSET UNITYSDK_OFFSET(0xD68C840)

namespace Amazon::S3
{
	inline static constexpr unsigned int InventoryFormat_TypeDefinitionIndex = 52986;

	class InventoryFormat : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::InventoryFormat** StaticGet_Parquet()
		{
			return (::Amazon::S3::InventoryFormat**)Il2CppClass::FromTypeDefinitionIndex(InventoryFormat_TypeDefinitionIndex)->GetStaticField(0x2F70, 2);
		}
		static ::Amazon::S3::InventoryFormat** StaticGet_CSV()
		{
			return (::Amazon::S3::InventoryFormat**)Il2CppClass::FromTypeDefinitionIndex(InventoryFormat_TypeDefinitionIndex)->GetStaticField(0x2F78, 2);
		}
		static ::Amazon::S3::InventoryFormat** StaticGet_ORC()
		{
			return (::Amazon::S3::InventoryFormat**)Il2CppClass::FromTypeDefinitionIndex(InventoryFormat_TypeDefinitionIndex)->GetStaticField(0x2F80, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYFORMAT__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYFORMAT__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::InventoryFormat* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::InventoryFormat*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYFORMAT_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::InventoryFormat* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::InventoryFormat*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYFORMAT_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
