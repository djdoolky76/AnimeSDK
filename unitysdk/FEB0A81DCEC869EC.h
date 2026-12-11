#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObserver.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define FEB0A81DCEC869EC_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC08AE70)
#define FEB0A81DCEC869EC_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xC08AE60)
#define FEB0A81DCEC869EC_F159306E27F5E92D_OFFSET UNITYSDK_OFFSET(0xC08B100)
#define FEB0A81DCEC869EC_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC08AFB0)
#define FEB0A81DCEC869EC__CTOR_OFFSET UNITYSDK_OFFSET(0xC08B0F0)

inline static constexpr unsigned int FEB0A81DCEC869EC_TypeDefinitionIndex = 11430;

class FEB0A81DCEC869EC : public ::miHoYo::HYG::Friendship::FriendlyActTriggerObserver
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEB0A81DCEC869EC__CTOR_OFFSET))(this);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + FEB0A81DCEC869EC_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEB0A81DCEC869EC_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEB0A81DCEC869EC_F50EDD9632C8A4FA_OFFSET))(this);
	}

	::System::Void F159306E27F5E92D(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + FEB0A81DCEC869EC_F159306E27F5E92D_OFFSET))(this, E9AF42A331F4B8B1, A4B9D9E250027540);
	}
};
