#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/InheritanceLevel.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x145F9C90)
#define SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x145F9AB0)
#define SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE_GET_INHERITANCELEVEL_OFFSET UNITYSDK_OFFSET(0x145F9A10)
#define SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x145F9C20)
#define SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x145F9AC0)
#define SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x145F9A20)
#define SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x145F9BB0)
#define SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x145F9AA0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int InheritanceAttribute_TypeDefinitionIndex = 49557;

	class InheritanceAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::InheritanceAttribute** StaticGet_InheritedReadOnly()
		{
			return (::System::ComponentModel::InheritanceAttribute**)Il2CppClass::FromTypeDefinitionIndex(InheritanceAttribute_TypeDefinitionIndex)->GetStaticField(0x26BC8, 2);
		}
		static ::System::ComponentModel::InheritanceAttribute** StaticGet_Inherited()
		{
			return (::System::ComponentModel::InheritanceAttribute**)Il2CppClass::FromTypeDefinitionIndex(InheritanceAttribute_TypeDefinitionIndex)->GetStaticField(0x26BD0, 2);
		}
		static ::System::ComponentModel::InheritanceAttribute** StaticGet_NotInherited()
		{
			return (::System::ComponentModel::InheritanceAttribute**)Il2CppClass::FromTypeDefinitionIndex(InheritanceAttribute_TypeDefinitionIndex)->GetStaticField(0x26BD8, 2);
		}
		static ::System::ComponentModel::InheritanceAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::InheritanceAttribute**)Il2CppClass::FromTypeDefinitionIndex(InheritanceAttribute_TypeDefinitionIndex)->GetStaticField(0x26BE0, 2);
		}
		::System::ComponentModel::InheritanceLevel _InheritanceLevel_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::ComponentModel::InheritanceLevel E87D237AD3DC6FC3)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::InheritanceLevel))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE__CTOR_OFFSET))(this, E87D237AD3DC6FC3);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE__CTOR_1_OFFSET))(this);
		}

		::System::ComponentModel::InheritanceLevel get_InheritanceLevel()
		{
			return ((::System::ComponentModel::InheritanceLevel(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE_GET_INHERITANCELEVEL_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INHERITANCEATTRIBUTE_EQUALS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
