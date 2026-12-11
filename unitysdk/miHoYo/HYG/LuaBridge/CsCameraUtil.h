#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSCAMERAUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xAA5B5B0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsCameraUtil_TypeDefinitionIndex = 3878;

	class CsCameraUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCAMERAUTIL__CTOR_OFFSET))(this);
		}
	};
}
