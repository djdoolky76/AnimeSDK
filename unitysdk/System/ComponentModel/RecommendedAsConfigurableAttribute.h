#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14612A10)
#define SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14612A00)
#define SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE_GET_RECOMMENDEDASCONFIGURABLE_OFFSET UNITYSDK_OFFSET(0x14612960)
#define SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14612970)
#define SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14612980)
#define SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x146129F0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int RecommendedAsConfigurableAttribute_TypeDefinitionIndex = 49610;

	class RecommendedAsConfigurableAttribute : public ::System::Attribute
	{
	public:
		static ::System::ComponentModel::RecommendedAsConfigurableAttribute** StaticGet_No()
		{
			return (::System::ComponentModel::RecommendedAsConfigurableAttribute**)Il2CppClass::FromTypeDefinitionIndex(RecommendedAsConfigurableAttribute_TypeDefinitionIndex)->GetStaticField(0x26C30, 2);
		}
		static ::System::ComponentModel::RecommendedAsConfigurableAttribute** StaticGet_Yes()
		{
			return (::System::ComponentModel::RecommendedAsConfigurableAttribute**)Il2CppClass::FromTypeDefinitionIndex(RecommendedAsConfigurableAttribute_TypeDefinitionIndex)->GetStaticField(0x26C38, 2);
		}
		static ::System::ComponentModel::RecommendedAsConfigurableAttribute** StaticGet_Default()
		{
			return (::System::ComponentModel::RecommendedAsConfigurableAttribute**)Il2CppClass::FromTypeDefinitionIndex(RecommendedAsConfigurableAttribute_TypeDefinitionIndex)->GetStaticField(0x26C40, 2);
		}
		::System::Boolean _RecommendedAsConfigurable_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Boolean AF63B7A21125F34D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE__CTOR_OFFSET))(this, AF63B7A21125F34D);
		}

		::System::Boolean get_RecommendedAsConfigurable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE_GET_RECOMMENDEDASCONFIGURABLE_OFFSET))(this);
		}

		::System::Boolean IsDefaultAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE_ISDEFAULTATTRIBUTE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_RECOMMENDEDASCONFIGURABLEATTRIBUTE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
