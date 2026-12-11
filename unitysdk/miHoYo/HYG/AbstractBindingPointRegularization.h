#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/RegexOptions.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_ABSTRACTBINDINGPOINTREGULARIZATION__CTOR_OFFSET UNITYSDK_OFFSET(0x8CFC050)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AbstractBindingPointRegularization_TypeDefinitionIndex = 20959;

	class AbstractBindingPointRegularization : public ::System::Object
	{
	public:
		::System::String* pattern; // 0x10
		::System::Text::RegularExpressions::RegexOptions regexOptions; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTBINDINGPOINTREGULARIZATION__CTOR_OFFSET))(this);
		}
	};
}
