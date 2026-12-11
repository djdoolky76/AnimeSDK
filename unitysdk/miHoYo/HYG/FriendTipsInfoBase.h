#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_FRIENDTIPSINFOBASE_GET_ISJUMPUI_OFFSET UNITYSDK_OFFSET(0x8B7BA20)
#define MIHOYO_HYG_FRIENDTIPSINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B7BA30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FriendTipsInfoBase_TypeDefinitionIndex = 20622;

	class FriendTipsInfoBase : public ::System::Object
	{
	public:
		::System::UInt32 targetUid; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDTIPSINFOBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_isJumpUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDTIPSINFOBASE_GET_ISJUMPUI_OFFSET))(this);
		}
	};
}
