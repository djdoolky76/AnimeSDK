#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F4F21E6E271349C7;
namespace Proto { class SendNpcGiftCheckRsp; }
namespace System { template <typename T> class Action_1; }

#define F4F21E6E271349C7_B2782854661A16DA_A7E394234177EEA7_OFFSET UNITYSDK_OFFSET(0xA29D5F0)
#define F4F21E6E271349C7_B2782854661A16DA__CTOR_OFFSET UNITYSDK_OFFSET(0xA29D5D0)

inline static constexpr unsigned int F4F21E6E271349C7_B2782854661A16DA_TypeDefinitionIndex = 24397;

class F4F21E6E271349C7_B2782854661A16DA : public ::System::Object
{
public:
	::F4F21E6E271349C7* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4F21E6E271349C7_B2782854661A16DA__CTOR_OFFSET))(this);
	}

	::System::Void A7E394234177EEA7(::Proto::SendNpcGiftCheckRsp* AE41750076DC767C)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftCheckRsp*))((::PBYTE)hIl2Cpp + F4F21E6E271349C7_B2782854661A16DA_A7E394234177EEA7_OFFSET))(this, AE41750076DC767C);
	}
};
