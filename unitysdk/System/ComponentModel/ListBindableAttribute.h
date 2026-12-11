#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/BindableSupport.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1461C7D0)
#define SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1461C8A0)
#define SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE_GET_LISTBINDABLE_OFFSET UNITYSDK_OFFSET(0x1461C930)
#define SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1461C830)
#define SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1461C8B0)
#define SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1461C920)
#define SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1461C7C0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int ListBindableAttribute_TypeDefinitionIndex = 49632;

	class ListBindableAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::ListBindableAttribute** StaticGet_No()
		{
			return (::System::ComponentModel::ListBindableAttribute**)Il2CppClass::FromTypeDefinitionIndex(ListBindableAttribute_TypeDefinitionIndex)->GetStaticField(0x26BF0, 2);
		}
		static ::System::ComponentModel::ListBindableAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::ListBindableAttribute**)Il2CppClass::FromTypeDefinitionIndex(ListBindableAttribute_TypeDefinitionIndex)->GetStaticField(0x26BF8, 2);
		}
		static ::System::ComponentModel::ListBindableAttribute** StaticGet_Yes()
		{
			return (::System::ComponentModel::ListBindableAttribute**)Il2CppClass::FromTypeDefinitionIndex(ListBindableAttribute_TypeDefinitionIndex)->GetStaticField(0x26C00, 2);
		}
		::System::Boolean _isDefault; // 0x10
		::System::Boolean _ListBindable_k__BackingField; // 0x11

		::System::Void _ctor(::System::Boolean E462B9A4EC1EC1F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE__CTOR_OFFSET))(this, E462B9A4EC1EC1F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::ComponentModel::BindableSupport A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::BindableSupport))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE__CTOR_1_OFFSET))(this, A7D557BFE69CBB13);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get_ListBindable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LISTBINDABLEATTRIBUTE_GET_LISTBINDABLE_OFFSET))(this);
		}
	};
}
