#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F4F21E6E271349C7;
namespace Proto { class SendNpcGiftUnboxRsp; }
namespace System { template <typename T> class Action_1; }

#define F4F21E6E271349C7_BAFE834435941BA5_A5E1EEDA3773BF5A_OFFSET UNITYSDK_OFFSET(0xA29D6D0)
#define F4F21E6E271349C7_BAFE834435941BA5__CTOR_OFFSET UNITYSDK_OFFSET(0xA299F80)

inline static constexpr unsigned int F4F21E6E271349C7_BAFE834435941BA5_TypeDefinitionIndex = 24398;

class F4F21E6E271349C7_BAFE834435941BA5 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::F4F21E6E271349C7* BC616BB28EA26010; // 0x18
	::System::UInt32 B5E838D11F7E6DA5; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4F21E6E271349C7_BAFE834435941BA5__CTOR_OFFSET))(this);
	}

	::System::Void A5E1EEDA3773BF5A(::Proto::SendNpcGiftUnboxRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftUnboxRsp*))((::PBYTE)hIl2Cpp + F4F21E6E271349C7_BAFE834435941BA5_A5E1EEDA3773BF5A_OFFSET))(this, B211F7802949BF11);
	}
};
