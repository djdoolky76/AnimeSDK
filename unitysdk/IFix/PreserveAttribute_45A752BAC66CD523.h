#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_PRESERVEATTRIBUTE_45A752BAC66CD523__CTOR_OFFSET UNITYSDK_OFFSET(0x202C4B10)

namespace IFix
{
	inline static constexpr unsigned int PreserveAttribute_45A752BAC66CD523_TypeDefinitionIndex = 100426;

	class PreserveAttribute_45A752BAC66CD523 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_PRESERVEATTRIBUTE_45A752BAC66CD523__CTOR_OFFSET))(this);
		}
	};
}
