#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSENTITIESUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xBA95520)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsEntitiesUtil_TypeDefinitionIndex = 9767;

	class CsEntitiesUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSENTITIESUTIL__CTOR_OFFSET))(this);
		}
	};
}
