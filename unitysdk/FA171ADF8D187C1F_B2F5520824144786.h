#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CodexTakeTagNumRewardRsp; }
namespace Proto { class RewardItems; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define FA171ADF8D187C1F_B2F5520824144786_A0B796C9D72E6C83_OFFSET UNITYSDK_OFFSET(0xB7A4380)
#define FA171ADF8D187C1F_B2F5520824144786__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A4370)

inline static constexpr unsigned int FA171ADF8D187C1F_B2F5520824144786_TypeDefinitionIndex = 8770;

class FA171ADF8D187C1F_B2F5520824144786 : public ::System::Object
{
public:
	::System::Action_2<::System::Int32, ::Proto::RewardItems*>* B68FE63E3C4511BA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B2F5520824144786__CTOR_OFFSET))(this);
	}

	::System::Void A0B796C9D72E6C83(::Proto::CodexTakeTagNumRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTagNumRewardRsp*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B2F5520824144786_A0B796C9D72E6C83_OFFSET))(this, B211F7802949BF11);
	}
};
