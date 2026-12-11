#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CodexTakeSeasonNumRewardRsp; }
namespace Proto { class RewardItems; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define FA171ADF8D187C1F_FD4C18281CACE780_FBB23EA6BB86E636_OFFSET UNITYSDK_OFFSET(0xB7A43D0)
#define FA171ADF8D187C1F_FD4C18281CACE780__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A43C0)

inline static constexpr unsigned int FA171ADF8D187C1F_FD4C18281CACE780_TypeDefinitionIndex = 8771;

class FA171ADF8D187C1F_FD4C18281CACE780 : public ::System::Object
{
public:
	::System::Action_2<::System::Int32, ::Proto::RewardItems*>* B68FE63E3C4511BA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FD4C18281CACE780__CTOR_OFFSET))(this);
	}

	::System::Void FBB23EA6BB86E636(::Proto::CodexTakeSeasonNumRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardRsp*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_FD4C18281CACE780_FBB23EA6BB86E636_OFFSET))(this, B211F7802949BF11);
	}
};
