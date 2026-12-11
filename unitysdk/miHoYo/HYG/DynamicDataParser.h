#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_DYNAMICDATAPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x6A672C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DynamicDataParser_TypeDefinitionIndex = 33055;

	class DynamicDataParser : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICDATAPARSER__CTOR_OFFSET))(this);
		}
	};
}
