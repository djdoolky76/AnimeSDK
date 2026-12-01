#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_PRESERVEATTRIBUTE_AFFBF64F16BD6DBD__CTOR_OFFSET UNITYSDK_OFFSET(0x21120920)

namespace IFix
{
	inline static constexpr unsigned int PreserveAttribute_AFFBF64F16BD6DBD_TypeDefinitionIndex = 100701;

	class PreserveAttribute_AFFBF64F16BD6DBD : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_PRESERVEATTRIBUTE_AFFBF64F16BD6DBD__CTOR_OFFSET))(this);
		}
	};
}
