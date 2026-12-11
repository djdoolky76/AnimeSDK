#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUAUIDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAE35C90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LuaUIData_TypeDefinitionIndex = 5393;

	class LuaUIData : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* parameters; // 0x10
		::System::Int32 uiType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUAUIDATA__CTOR_OFFSET))(this);
		}
	};
}
