#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CodexTakeCreatureTagNumRewardRsp; }
namespace Proto { class RewardItems; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define FA171ADF8D187C1F_A554E263A5F8FF03_F7F37C8EB9CB76A9_OFFSET UNITYSDK_OFFSET(0xB7A4330)
#define FA171ADF8D187C1F_A554E263A5F8FF03__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A4320)

inline static constexpr unsigned int FA171ADF8D187C1F_A554E263A5F8FF03_TypeDefinitionIndex = 8769;

class FA171ADF8D187C1F_A554E263A5F8FF03 : public ::System::Object
{
public:
	::System::Action_2<::System::Int32, ::Proto::RewardItems*>* B68FE63E3C4511BA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A554E263A5F8FF03__CTOR_OFFSET))(this);
	}

	::System::Void F7F37C8EB9CB76A9(::Proto::CodexTakeCreatureTagNumRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardRsp*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A554E263A5F8FF03_F7F37C8EB9CB76A9_OFFSET))(this, B211F7802949BF11);
	}
};
