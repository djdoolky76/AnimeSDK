#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define F7F967A8D1023772_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xCC97830)
#define F7F967A8D1023772_EEDD0E94CC129325_OFFSET UNITYSDK_OFFSET(0xCC97970)
#define F7F967A8D1023772_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xCC97D00)
#define F7F967A8D1023772_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xCC97D10)
#define F7F967A8D1023772__CTOR_OFFSET UNITYSDK_OFFSET(0xCC97E50)

inline static constexpr unsigned int F7F967A8D1023772_TypeDefinitionIndex = 15902;

class F7F967A8D1023772 : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7F967A8D1023772__CTOR_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7F967A8D1023772_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void EEDD0E94CC129325(::miHoYo::HYG::GameplayTags::GameplayTag FB604118208BF797, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData EC4B10177A612A06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + F7F967A8D1023772_EEDD0E94CC129325_OFFSET))(this, FB604118208BF797, EC4B10177A612A06);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + F7F967A8D1023772_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7F967A8D1023772_F50EDD9632C8A4FA_OFFSET))(this);
	}
};
