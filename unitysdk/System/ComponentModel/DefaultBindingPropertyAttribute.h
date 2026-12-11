#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14AF7E80)
#define SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14AF7E70)
#define SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14AF7FD0)
#define SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AF7F80)
#define SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14AF7FC0)
#define SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF7F70)

namespace System::ComponentModel
{
	inline static constexpr unsigned int DefaultBindingPropertyAttribute_TypeDefinitionIndex = 50608;

	class DefaultBindingPropertyAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::DefaultBindingPropertyAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::DefaultBindingPropertyAttribute**)Il2CppClass::FromTypeDefinitionIndex(DefaultBindingPropertyAttribute_TypeDefinitionIndex)->GetStaticField(0x276D0, 2);
		}
		::System::String* _Name_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE__CTOR_1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DEFAULTBINDINGPROPERTYATTRIBUTE_GET_NAME_OFFSET))(this);
		}
	};
}
