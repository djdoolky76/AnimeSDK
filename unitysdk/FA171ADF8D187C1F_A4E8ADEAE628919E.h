#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CodexTakeSubTypeRewardRsp; }
namespace System { template <typename T> class Action_1; }

#define FA171ADF8D187C1F_A4E8ADEAE628919E_B7C42261F82C06FE_OFFSET UNITYSDK_OFFSET(0xB7A42E0)
#define FA171ADF8D187C1F_A4E8ADEAE628919E__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A42D0)

inline static constexpr unsigned int FA171ADF8D187C1F_A4E8ADEAE628919E_TypeDefinitionIndex = 8768;

class FA171ADF8D187C1F_A4E8ADEAE628919E : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* B68FE63E3C4511BA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A4E8ADEAE628919E__CTOR_OFFSET))(this);
	}

	::System::Void B7C42261F82C06FE(::Proto::CodexTakeSubTypeRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSubTypeRewardRsp*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A4E8ADEAE628919E_B7C42261F82C06FE_OFFSET))(this, B211F7802949BF11);
	}
};
