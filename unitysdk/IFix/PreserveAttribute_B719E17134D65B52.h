#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_PRESERVEATTRIBUTE_B719E17134D65B52__CTOR_OFFSET UNITYSDK_OFFSET(0x1E40E990)

namespace IFix
{
	inline static constexpr unsigned int PreserveAttribute_B719E17134D65B52_TypeDefinitionIndex = 36946;

	class PreserveAttribute_B719E17134D65B52 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_PRESERVEATTRIBUTE_B719E17134D65B52__CTOR_OFFSET))(this);
		}
	};
}
