#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Unity::Properties { class TypeUtility_ITypeConstructor; }

#define UNITY_PROPERTIES_TYPEUTILITY_TYPECONSTRUCTORVISITOR__CTOR_OFFSET UNITYSDK_OFFSET(0x150DB120)

namespace Unity::Properties
{
	inline static constexpr unsigned int TypeUtility_TypeConstructorVisitor_TypeDefinitionIndex = 60605;

	class TypeUtility_TypeConstructorVisitor : public ::System::Object
	{
	public:
		::Unity::Properties::TypeUtility_ITypeConstructor* TypeConstructor; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPEUTILITY_TYPECONSTRUCTORVISITOR__CTOR_OFFSET))(this);
		}
	};
}
