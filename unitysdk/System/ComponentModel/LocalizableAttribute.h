#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14A0EC60)
#define SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14A0EBF0)
#define SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE_GET_ISLOCALIZABLE_OFFSET UNITYSDK_OFFSET(0x14A0EB70)
#define SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14A0EC00)
#define SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A0EB80)
#define SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0EBE0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int LocalizableAttribute_TypeDefinitionIndex = 49888;

	class LocalizableAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::LocalizableAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::LocalizableAttribute**)Il2CppClass::FromTypeDefinitionIndex(LocalizableAttribute_TypeDefinitionIndex)->GetStaticField(0x26FD0, 2);
		}
		static ::System::ComponentModel::LocalizableAttribute** StaticGet_Yes()
		{
			return (::System::ComponentModel::LocalizableAttribute**)Il2CppClass::FromTypeDefinitionIndex(LocalizableAttribute_TypeDefinitionIndex)->GetStaticField(0x26FD8, 2);
		}
		static ::System::ComponentModel::LocalizableAttribute** StaticGet_No()
		{
			return (::System::ComponentModel::LocalizableAttribute**)Il2CppClass::FromTypeDefinitionIndex(LocalizableAttribute_TypeDefinitionIndex)->GetStaticField(0x26FE0, 2);
		}
		::System::Boolean _IsLocalizable_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Boolean BF47D59C04F7A1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE__CTOR_OFFSET))(this, BF47D59C04F7A1E6);
		}

		::System::Boolean get_IsLocalizable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE_GET_ISLOCALIZABLE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_LOCALIZABLEATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
