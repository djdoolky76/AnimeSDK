#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_CSUIUTIL_LUAOPTIONLISTRETVAL__CTOR_OFFSET UNITYSDK_OFFSET(0xC3098C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_LuaOptionListRetVal_TypeDefinitionIndex = 12237;

	class CsUIUtil_LuaOptionListRetVal : public ::System::Object
	{
	public:
		::System::Int32 ID; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 numArg; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_LUAOPTIONLISTRETVAL__CTOR_OFFSET))(this);
		}
	};
}
