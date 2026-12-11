#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_REPTYPECACHEABS__CTOR_OFFSET UNITYSDK_OFFSET(0x669D720)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RepTypeCacheAbs_TypeDefinitionIndex = 30972;

	class RepTypeCacheAbs : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPTYPECACHEABS__CTOR_OFFSET))(this);
		}
	};
}
