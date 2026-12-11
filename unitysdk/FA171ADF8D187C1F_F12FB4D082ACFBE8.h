#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }
namespace Proto { class CodexTakeSuiteRewardRsp; }
namespace System { template <typename T> class Action_1; }

#define FA171ADF8D187C1F_F12FB4D082ACFBE8_BA19DB30B1D780AE_OFFSET UNITYSDK_OFFSET(0xB7A42B0)
#define FA171ADF8D187C1F_F12FB4D082ACFBE8__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A42A0)

inline static constexpr unsigned int FA171ADF8D187C1F_F12FB4D082ACFBE8_TypeDefinitionIndex = 8767;

class FA171ADF8D187C1F_F12FB4D082ACFBE8 : public ::System::Object
{
public:
	::System::Action_1<::Google::Protobuf::IMessage*>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F12FB4D082ACFBE8__CTOR_OFFSET))(this);
	}

	::System::Void BA19DB30B1D780AE(::Proto::CodexTakeSuiteRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSuiteRewardRsp*))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_F12FB4D082ACFBE8_BA19DB30B1D780AE_OFFSET))(this, B211F7802949BF11);
	}
};
