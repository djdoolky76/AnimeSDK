#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14AE5E90)
#define SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14AE5FB0)
#define SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE_GET_TOOLBOXITEMTYPENAME_OFFSET UNITYSDK_OFFSET(0x14AE5B40)
#define SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE_GET_TOOLBOXITEMTYPE_OFFSET UNITYSDK_OFFSET(0x14AE5B60)
#define SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14AE5CB0)
#define SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AE5DA0)
#define SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14AE5D60)
#define SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14AE5E40)
#define SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE5D20)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ToolboxItemAttribute_TypeDefinitionIndex = 50545;

	class ToolboxItemAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::ToolboxItemAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::ToolboxItemAttribute**)Il2CppClass::FromTypeDefinitionIndex(ToolboxItemAttribute_TypeDefinitionIndex)->GetStaticField(0x27718, 2);
		}
		static ::System::ComponentModel::ToolboxItemAttribute** StaticGet_None()
		{
			return (::System::ComponentModel::ToolboxItemAttribute**)Il2CppClass::FromTypeDefinitionIndex(ToolboxItemAttribute_TypeDefinitionIndex)->GetStaticField(0x27720, 2);
		}
		::System::Type* _toolboxItemType; // 0x10
		::System::String* _toolboxItemTypeName; // 0x18

		::System::Void _ctor(::System::Type* E0331E3CE63884D7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE__CTOR_OFFSET))(this, E0331E3CE63884D7);
		}

		::System::Void _ctor_1(::System::String* FC31ED2AB5277073)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE__CTOR_1_OFFSET))(this, FC31ED2AB5277073);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2(::System::Boolean F2C49F3BACA11181)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE__CTOR_2_OFFSET))(this, F2C49F3BACA11181);
		}

		::System::String* get_ToolboxItemTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE_GET_TOOLBOXITEMTYPENAME_OFFSET))(this);
		}

		::System::Type* get_ToolboxItemType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE_GET_TOOLBOXITEMTYPE_OFFSET))(this);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_TOOLBOXITEMATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}
	};
}
