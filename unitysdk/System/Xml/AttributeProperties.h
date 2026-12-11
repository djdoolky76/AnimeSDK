#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Xml
{
	inline static constexpr unsigned int AttributeProperties_TypeDefinitionIndex = 50698;

	enum class AttributeProperties : ::System::UInt32
	{
		DEFAULT = 0,
		URI = 1,
		BOOLEAN = 2,
		NAME = 4,
	};
}
