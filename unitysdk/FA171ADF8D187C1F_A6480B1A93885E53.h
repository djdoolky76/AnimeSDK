#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FA171ADF8D187C1F;
namespace Proto { class CodexTotalScoreShownRsp; }
namespace System { template <typename T> class Action_1; }

#define FA171ADF8D187C1F_A6480B1A93885E53_EFE2DDF3A5943D06_OFFSET UNITYSDK_OFFSET(0xB7A4160)
#define FA171ADF8D187C1F_A6480B1A93885E53__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A4150)

inline static constexpr unsigned int FA171ADF8D187C1F_A6480B1A93885E53_TypeDefinitionIndex = 8764;

class FA171ADF8D187C1F_A6480B1A93885E53 : public ::System::Object
{
public:
	::FA171ADF8D187C1F* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A6480B1A93885E53__CTOR_OFFSET))(this);
	}

	::System::Void EFE2DDF3A5943D06(::Proto::CodexTotalScoreShownRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreShownRsp*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A6480B1A93885E53_EFE2DDF3A5943D06_OFFSET))(this, B211F7802949BF11);
	}
};
