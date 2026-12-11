#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define MIHOYO_HYG_SCRIPTING_HIDEDATAPORTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8E380)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HideDataPortAttribute_TypeDefinitionIndex = 20661;

	class HideDataPortAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HIDEDATAPORTATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
