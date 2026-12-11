#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_INVENTORYINCLUDEDOBJECTVERSIONS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6B49C0)
#define AMAZON_S3_INVENTORYINCLUDEDOBJECTVERSIONS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD675C10)
#define AMAZON_S3_INVENTORYINCLUDEDOBJECTVERSIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6B48D0)
#define AMAZON_S3_INVENTORYINCLUDEDOBJECTVERSIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B4870)

namespace Amazon::S3
{
	inline static constexpr unsigned int InventoryIncludedObjectVersions_TypeDefinitionIndex = 53094;

	class InventoryIncludedObjectVersions : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::InventoryIncludedObjectVersions** StaticGet_All()
		{
			return (::Amazon::S3::InventoryIncludedObjectVersions**)Il2CppClass::FromTypeDefinitionIndex(InventoryIncludedObjectVersions_TypeDefinitionIndex)->GetStaticField(0x2F88, 2);
		}
		static ::Amazon::S3::InventoryIncludedObjectVersions** StaticGet_Current()
		{
			return (::Amazon::S3::InventoryIncludedObjectVersions**)Il2CppClass::FromTypeDefinitionIndex(InventoryIncludedObjectVersions_TypeDefinitionIndex)->GetStaticField(0x2F90, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYINCLUDEDOBJECTVERSIONS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYINCLUDEDOBJECTVERSIONS__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::InventoryIncludedObjectVersions* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::InventoryIncludedObjectVersions*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYINCLUDEDOBJECTVERSIONS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::InventoryIncludedObjectVersions* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::InventoryIncludedObjectVersions*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYINCLUDEDOBJECTVERSIONS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
