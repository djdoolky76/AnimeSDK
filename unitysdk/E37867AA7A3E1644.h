#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define E37867AA7A3E1644_A1531C7655215140_OFFSET UNITYSDK_OFFSET(0xC8DFE90)
#define E37867AA7A3E1644_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC8E0160)
#define E37867AA7A3E1644_EB2EEDE91228E740_OFFSET UNITYSDK_OFFSET(0xC8DFFF0)
#define E37867AA7A3E1644_EF411B512B02B178_OFFSET UNITYSDK_OFFSET(0xC8DFD30)
#define E37867AA7A3E1644_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xC8E0150)
#define E37867AA7A3E1644_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC8DFB00)
#define E37867AA7A3E1644__CTOR_OFFSET UNITYSDK_OFFSET(0xC8DFAF0)

inline static constexpr unsigned int E37867AA7A3E1644_TypeDefinitionIndex = 14769;

class E37867AA7A3E1644 : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E37867AA7A3E1644__CTOR_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E37867AA7A3E1644_F50EDD9632C8A4FA_OFFSET))(this);
	}

	::System::Void EF411B512B02B178(::miHoYo::HYG::GameplayTags::GameplayTag FB604118208BF797, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData EC4B10177A612A06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E37867AA7A3E1644_EF411B512B02B178_OFFSET))(this, FB604118208BF797, EC4B10177A612A06);
	}

	::System::Void A1531C7655215140(::miHoYo::HYG::GameplayTags::GameplayTag FB604118208BF797, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData EC4B10177A612A06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E37867AA7A3E1644_A1531C7655215140_OFFSET))(this, FB604118208BF797, EC4B10177A612A06);
	}

	::System::Void EB2EEDE91228E740(::miHoYo::HYG::GameplayTags::GameplayTag FB604118208BF797, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData EC4B10177A612A06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E37867AA7A3E1644_EB2EEDE91228E740_OFFSET))(this, FB604118208BF797, EC4B10177A612A06);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + E37867AA7A3E1644_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E37867AA7A3E1644_BA65B1D1D8B7F13C_OFFSET))(this);
	}
};
