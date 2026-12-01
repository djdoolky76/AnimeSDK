#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_PRESERVEATTRIBUTE_7842683CE6E04A06__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB71D10)

namespace IFix
{
	inline static constexpr unsigned int PreserveAttribute_7842683CE6E04A06_TypeDefinitionIndex = 27617;

	class PreserveAttribute_7842683CE6E04A06 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_PRESERVEATTRIBUTE_7842683CE6E04A06__CTOR_OFFSET))(this);
		}
	};
}
