#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CodexTakeTotalScoreRewardsRsp; }
namespace System { template <typename T> class Action_1; }

#define FA171ADF8D187C1F_E898249B8135883D_FB0FB8A4DBE22B18_OFFSET UNITYSDK_OFFSET(0xB7A4210)
#define FA171ADF8D187C1F_E898249B8135883D__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A4200)

inline static constexpr unsigned int FA171ADF8D187C1F_E898249B8135883D_TypeDefinitionIndex = 8765;

class FA171ADF8D187C1F_E898249B8135883D : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E898249B8135883D__CTOR_OFFSET))(this);
	}

	::System::Void FB0FB8A4DBE22B18(::Proto::CodexTakeTotalScoreRewardsRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsRsp*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_E898249B8135883D_FB0FB8A4DBE22B18_OFFSET))(this, B211F7802949BF11);
	}
};
