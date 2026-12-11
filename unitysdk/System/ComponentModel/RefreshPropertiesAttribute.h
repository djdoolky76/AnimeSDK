#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/RefreshProperties.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14A8FCC0)
#define SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14A8FE20)
#define SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE_GET_REFRESHPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14A8FD20)
#define SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14A8FD30)
#define SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A8FDA0)
#define SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8FCB0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int RefreshPropertiesAttribute_TypeDefinitionIndex = 50323;

	class RefreshPropertiesAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::RefreshPropertiesAttribute** StaticGet_All()
		{
			return (::System::ComponentModel::RefreshPropertiesAttribute**)Il2CppClass::FromTypeDefinitionIndex(RefreshPropertiesAttribute_TypeDefinitionIndex)->GetStaticField(0x27460, 2);
		}
		static ::System::ComponentModel::RefreshPropertiesAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::RefreshPropertiesAttribute**)Il2CppClass::FromTypeDefinitionIndex(RefreshPropertiesAttribute_TypeDefinitionIndex)->GetStaticField(0x27468, 2);
		}
		static ::System::ComponentModel::RefreshPropertiesAttribute** StaticGet_Repaint()
		{
			return (::System::ComponentModel::RefreshPropertiesAttribute**)Il2CppClass::FromTypeDefinitionIndex(RefreshPropertiesAttribute_TypeDefinitionIndex)->GetStaticField(0x27470, 2);
		}
		::System::ComponentModel::RefreshProperties refresh; // 0x10

		::System::Void _ctor(::System::ComponentModel::RefreshProperties BEE74F78449C8C92)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::RefreshProperties))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE__CTOR_OFFSET))(this, BEE74F78449C8C92);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::ComponentModel::RefreshProperties get_RefreshProperties()
		{
			return ((::System::ComponentModel::RefreshProperties(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE_GET_REFRESHPROPERTIES_OFFSET))(this);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_REFRESHPROPERTIESATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}
	};
}
