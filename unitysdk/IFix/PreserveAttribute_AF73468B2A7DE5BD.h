#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_PRESERVEATTRIBUTE_AF73468B2A7DE5BD__CTOR_OFFSET UNITYSDK_OFFSET(0x214EAB90)

namespace IFix
{
	inline static constexpr unsigned int PreserveAttribute_AF73468B2A7DE5BD_TypeDefinitionIndex = 100776;

	class PreserveAttribute_AF73468B2A7DE5BD : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_PRESERVEATTRIBUTE_AF73468B2A7DE5BD__CTOR_OFFSET))(this);
		}
	};
}
