#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_PRESERVEATTRIBUTE_DBD8A442F4FA0BBE__CTOR_OFFSET UNITYSDK_OFFSET(0x211C0310)

namespace IFix
{
	inline static constexpr unsigned int PreserveAttribute_DBD8A442F4FA0BBE_TypeDefinitionIndex = 99218;

	class PreserveAttribute_DBD8A442F4FA0BBE : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_PRESERVEATTRIBUTE_DBD8A442F4FA0BBE__CTOR_OFFSET))(this);
		}
	};
}
