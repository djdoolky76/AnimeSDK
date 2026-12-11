#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EICStarDoor; }

#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__DISPLAYCLASS68_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC8C5DB0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__DISPLAYCLASS68_0__PLAYBLOCK_B__0_OFFSET UNITYSDK_OFFSET(0xC8C5DC0)
#define MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__DISPLAYCLASS68_0__PLAYBLOCK_B__1_OFFSET UNITYSDK_OFFSET(0xC8C5E00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStarDoor___c__DisplayClass68_0_TypeDefinitionIndex = 14715;

	class EICStarDoor___c__DisplayClass68_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EICStarDoor* __4__this; // 0x10
		::System::Action* onEnd; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__DISPLAYCLASS68_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayBlock_b__0(::System::UInt64 FFBE49A82BA1ACC4, ::miHoYo::HYG::ATL::ATLBlockInfo E964CBD06976B19C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__DISPLAYCLASS68_0__PLAYBLOCK_B__0_OFFSET))(this, FFBE49A82BA1ACC4, E964CBD06976B19C);
		}

		::System::Void _PlayBlock_b__1(::miHoYo::HYG::ATL::ATLEndInfo FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARDOOR___C__DISPLAYCLASS68_0__PLAYBLOCK_B__1_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
