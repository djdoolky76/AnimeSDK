#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITY_PROPERTIES_TYPEUTILITY_NONCONSTRUCTABLE_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0x150DB4A0)
#define UNITY_PROPERTIES_TYPEUTILITY_NONCONSTRUCTABLE_UNITY_PROPERTIES_TYPEUTILITY_ITYPECONSTRUCTOR_GET_CANBEINSTANTIATED_OFFSET UNITYSDK_OFFSET(0x150DB490)
#define UNITY_PROPERTIES_TYPEUTILITY_NONCONSTRUCTABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB130)

namespace Unity::Properties
{
	inline static constexpr unsigned int TypeUtility_NonConstructable_TypeDefinitionIndex = 60603;

	class TypeUtility_NonConstructable : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_NONCONSTRUCTABLE__CTOR_OFFSET))(this);
		}

		::System::Boolean Unity_Properties_TypeUtility_ITypeConstructor_get_CanBeInstantiated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_NONCONSTRUCTABLE_UNITY_PROPERTIES_TYPEUTILITY_ITYPECONSTRUCTOR_GET_CANBEINSTANTIATED_OFFSET))(this);
		}

		::System::Object* Instantiate()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_NONCONSTRUCTABLE_INSTANTIATE_OFFSET))(this);
		}
	};
}
