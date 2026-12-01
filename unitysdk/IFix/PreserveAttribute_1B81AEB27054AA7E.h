#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_PRESERVEATTRIBUTE_1B81AEB27054AA7E__CTOR_OFFSET UNITYSDK_OFFSET(0x20E39D40)

namespace IFix
{
	inline static constexpr unsigned int PreserveAttribute_1B81AEB27054AA7E_TypeDefinitionIndex = 98845;

	class PreserveAttribute_1B81AEB27054AA7E : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_PRESERVEATTRIBUTE_1B81AEB27054AA7E__CTOR_OFFSET))(this);
		}
	};
}
