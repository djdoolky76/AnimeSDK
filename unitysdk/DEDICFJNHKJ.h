#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"

#define DEDICFJNHKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13ADCB40)
#define DEDICFJNHKJ_EMPODFLDCKB_OFFSET UNITYSDK_OFFSET(0x13ADCAB0)
#define DEDICFJNHKJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x13ADCB90)
#define DEDICFJNHKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13ADCB80)

inline static constexpr unsigned int DEDICFJNHKJ_TypeDefinitionIndex = 75631;

class DEDICFJNHKJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDICFJNHKJ__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPODFLDCKB(::Foundation::Unreal::FGameplayTagContainer JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer))((::PBYTE)hIl2Cpp + DEDICFJNHKJ_EMPODFLDCKB_OFFSET))(this, JIABBLMPECO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDICFJNHKJ_DISPOSE_OFFSET))(this);
	}

	static ::DEDICFJNHKJ* FCMCFAJKCED()
	{
		return ((::DEDICFJNHKJ*(*)())((::PBYTE)hIl2Cpp + DEDICFJNHKJ_FCMCFAJKCED_OFFSET))();
	}
};
