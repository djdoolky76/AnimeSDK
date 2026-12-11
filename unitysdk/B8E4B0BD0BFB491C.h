#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define B8E4B0BD0BFB491C_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xBA3F450)
#define B8E4B0BD0BFB491C_EEDD0E94CC129325_OFFSET UNITYSDK_OFFSET(0xBA3F590)
#define B8E4B0BD0BFB491C_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xBA3F920)
#define B8E4B0BD0BFB491C_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xBA3F930)
#define B8E4B0BD0BFB491C__CTOR_OFFSET UNITYSDK_OFFSET(0xBA3FA70)

inline static constexpr unsigned int B8E4B0BD0BFB491C_TypeDefinitionIndex = 9678;

class B8E4B0BD0BFB491C : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8E4B0BD0BFB491C__CTOR_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8E4B0BD0BFB491C_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void EEDD0E94CC129325(::miHoYo::HYG::GameplayTags::GameplayTag FB604118208BF797, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData EC4B10177A612A06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B8E4B0BD0BFB491C_EEDD0E94CC129325_OFFSET))(this, FB604118208BF797, EC4B10177A612A06);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + B8E4B0BD0BFB491C_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8E4B0BD0BFB491C_F50EDD9632C8A4FA_OFFSET))(this);
	}
};
