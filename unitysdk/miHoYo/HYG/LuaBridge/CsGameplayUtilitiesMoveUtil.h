#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESMOVEUTIL_LUAADDMOVEBLOCKTAG_OFFSET UNITYSDK_OFFSET(0xC319DD0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESMOVEUTIL_LUAREMOVEMOVEBLOCKTAG_OFFSET UNITYSDK_OFFSET(0xC319D20)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESMOVEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC319D10)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayUtilitiesMoveUtil_TypeDefinitionIndex = 12283;

	class CsGameplayUtilitiesMoveUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESMOVEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void LuaRemoveMoveBlockTag()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESMOVEUTIL_LUAREMOVEMOVEBLOCKTAG_OFFSET))();
		}

		static ::System::Void LuaAddMoveBlockTag()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYUTILITIESMOVEUTIL_LUAADDMOVEBLOCKTAG_OFFSET))();
		}
	};
}
