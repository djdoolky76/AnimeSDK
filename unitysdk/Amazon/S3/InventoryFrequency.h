#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_INVENTORYFREQUENCY_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD77DAD0)
#define AMAZON_S3_INVENTORYFREQUENCY_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD77DB30)
#define AMAZON_S3_INVENTORYFREQUENCY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD77DBF0)
#define AMAZON_S3_INVENTORYFREQUENCY__CTOR_OFFSET UNITYSDK_OFFSET(0xD77DB90)

namespace Amazon::S3
{
	inline static constexpr unsigned int InventoryFrequency_TypeDefinitionIndex = 53647;

	class InventoryFrequency : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::InventoryFrequency** StaticGet_Weekly()
		{
			return (::Amazon::S3::InventoryFrequency**)Il2CppClass::FromTypeDefinitionIndex(InventoryFrequency_TypeDefinitionIndex)->GetStaticField(0x3B68, 2);
		}
		static ::Amazon::S3::InventoryFrequency** StaticGet_Daily()
		{
			return (::Amazon::S3::InventoryFrequency**)Il2CppClass::FromTypeDefinitionIndex(InventoryFrequency_TypeDefinitionIndex)->GetStaticField(0x3B70, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYFREQUENCY__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYFREQUENCY__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::InventoryFrequency* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::InventoryFrequency*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYFREQUENCY_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::InventoryFrequency* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::InventoryFrequency*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INVENTORYFREQUENCY_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
