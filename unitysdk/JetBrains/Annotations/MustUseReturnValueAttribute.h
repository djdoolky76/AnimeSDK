#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define JETBRAINS_ANNOTATIONS_MUSTUSERETURNVALUEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1508E8A0)

namespace JetBrains::Annotations
{
	inline static constexpr unsigned int MustUseReturnValueAttribute_TypeDefinitionIndex = 52815;

	class MustUseReturnValueAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JETBRAINS_ANNOTATIONS_MUSTUSERETURNVALUEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
