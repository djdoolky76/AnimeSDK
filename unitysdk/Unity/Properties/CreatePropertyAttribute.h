#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITY_PROPERTIES_CREATEPROPERTYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x150DC000)

namespace Unity::Properties
{
	inline static constexpr unsigned int CreatePropertyAttribute_TypeDefinitionIndex = 60632;

	class CreatePropertyAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_CREATEPROPERTYATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
