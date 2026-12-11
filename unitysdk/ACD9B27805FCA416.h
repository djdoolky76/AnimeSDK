#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define ACD9B27805FCA416_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xD4B3FB0)
#define ACD9B27805FCA416_FDB0DB24B6823658_OFFSET UNITYSDK_OFFSET(0xD4B3F80)
#define ACD9B27805FCA416__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B3F70)

inline static constexpr unsigned int ACD9B27805FCA416_TypeDefinitionIndex = 18725;

class ACD9B27805FCA416
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD9B27805FCA416__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FDB0DB24B6823658()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD9B27805FCA416_FDB0DB24B6823658_OFFSET))(this);
	}

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + ACD9B27805FCA416_EF4443E25AD3C9AA_OFFSET))(this);
	}
};
