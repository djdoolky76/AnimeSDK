#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_CSG_UTIL_OBJECTPOOLUTIL_BASEPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB30BBD0)

namespace miHoYo::HYG::CSG::Util
{
	inline static constexpr unsigned int ObjectPoolUtil_BasePool_TypeDefinitionIndex = 7112;

	class ObjectPoolUtil_BasePool : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_UTIL_OBJECTPOOLUTIL_BASEPOOL__CTOR_OFFSET))(this);
		}
	};
}
