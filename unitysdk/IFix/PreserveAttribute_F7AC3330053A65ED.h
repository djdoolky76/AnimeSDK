#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IFIX_PRESERVEATTRIBUTE_F7AC3330053A65ED__CTOR_OFFSET UNITYSDK_OFFSET(0x1E54DFB0)

namespace IFix
{
	inline static constexpr unsigned int PreserveAttribute_F7AC3330053A65ED_TypeDefinitionIndex = 35620;

	class PreserveAttribute_F7AC3330053A65ED : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_PRESERVEATTRIBUTE_F7AC3330053A65ED__CTOR_OFFSET))(this);
		}
	};
}
