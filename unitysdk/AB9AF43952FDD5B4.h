#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define AB9AF43952FDD5B4_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xB3A9A40)
#define AB9AF43952FDD5B4_FDB0DB24B6823658_OFFSET UNITYSDK_OFFSET(0xB3A9A60)
#define AB9AF43952FDD5B4__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A9A50)

inline static constexpr unsigned int AB9AF43952FDD5B4_TypeDefinitionIndex = 7358;

class AB9AF43952FDD5B4
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB9AF43952FDD5B4__CTOR_OFFSET))(this);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + AB9AF43952FDD5B4_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FDB0DB24B6823658()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + AB9AF43952FDD5B4_FDB0DB24B6823658_OFFSET))(this);
	}
};
