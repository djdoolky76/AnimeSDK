#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSROOMMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC5B60)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsRoomModuleUtil_TypeDefinitionIndex = 5762;

	class CsRoomModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSROOMMODULEUTIL__CTOR_OFFSET))(this);
		}
	};
}
