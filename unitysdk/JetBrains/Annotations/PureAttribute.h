#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define JETBRAINS_ANNOTATIONS_PUREATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15030050)

namespace JetBrains::Annotations
{
	inline static constexpr unsigned int PureAttribute_TypeDefinitionIndex = 51993;

	class PureAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JETBRAINS_ANNOTATIONS_PUREATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
