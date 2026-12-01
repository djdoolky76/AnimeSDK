#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_PRESERVEATTRIBUTE_BBE3FBCE8201DCAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F60A430)

namespace IFix
{
	inline static constexpr unsigned int PreserveAttribute_BBE3FBCE8201DCAA_TypeDefinitionIndex = 37619;

	class PreserveAttribute_BBE3FBCE8201DCAA : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_PRESERVEATTRIBUTE_BBE3FBCE8201DCAA__CTOR_OFFSET))(this);
		}
	};
}
