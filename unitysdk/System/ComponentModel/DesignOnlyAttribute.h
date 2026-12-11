#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14AB1960)
#define SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14AB1950)
#define SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE_GET_ISDESIGNONLY_OFFSET UNITYSDK_OFFSET(0x14AB1AA0)
#define SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14AB19D0)
#define SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AB1A30)
#define SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB1A90)

namespace System::ComponentModel
{
	inline static constexpr unsigned int DesignOnlyAttribute_TypeDefinitionIndex = 50437;

	class DesignOnlyAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::DesignOnlyAttribute** StaticGet_Yes()
		{
			return (::System::ComponentModel::DesignOnlyAttribute**)Il2CppClass::FromTypeDefinitionIndex(DesignOnlyAttribute_TypeDefinitionIndex)->GetStaticField(0x26EA8, 2);
		}
		static ::System::ComponentModel::DesignOnlyAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::DesignOnlyAttribute**)Il2CppClass::FromTypeDefinitionIndex(DesignOnlyAttribute_TypeDefinitionIndex)->GetStaticField(0x26EB0, 2);
		}
		static ::System::ComponentModel::DesignOnlyAttribute** StaticGet_No()
		{
			return (::System::ComponentModel::DesignOnlyAttribute**)Il2CppClass::FromTypeDefinitionIndex(DesignOnlyAttribute_TypeDefinitionIndex)->GetStaticField(0x26EB8, 2);
		}
		::System::Boolean _IsDesignOnly_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Boolean E43E0696C928D47B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE__CTOR_OFFSET))(this, E43E0696C928D47B);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean get_IsDesignOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_DESIGNONLYATTRIBUTE_GET_ISDESIGNONLY_OFFSET))(this);
		}
	};
}
