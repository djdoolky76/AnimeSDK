#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CodexTakeTotalScoreRewardsRsp; }
namespace System { template <typename T> class Action_1; }

#define FA171ADF8D187C1F_B4DDABDF1E0465DC_E54F1C4AB526EA11_OFFSET UNITYSDK_OFFSET(0xB7A4260)
#define FA171ADF8D187C1F_B4DDABDF1E0465DC__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A4250)

inline static constexpr unsigned int FA171ADF8D187C1F_B4DDABDF1E0465DC_TypeDefinitionIndex = 8766;

class FA171ADF8D187C1F_B4DDABDF1E0465DC : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B4DDABDF1E0465DC__CTOR_OFFSET))(this);
	}

	::System::Void E54F1C4AB526EA11(::Proto::CodexTakeTotalScoreRewardsRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTotalScoreRewardsRsp*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_B4DDABDF1E0465DC_E54F1C4AB526EA11_OFFSET))(this, B211F7802949BF11);
	}
};
