#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }

#define ADLFFBNAOFP_ALCDKJPEPEG_OFFSET UNITYSDK_OFFSET(0x144A5AC0)
#define ADLFFBNAOFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144A4B90)
#define ADLFFBNAOFP_EMPODFLDCKB_OFFSET UNITYSDK_OFFSET(0x144A4A60)
#define ADLFFBNAOFP_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x144A4E30)
#define ADLFFBNAOFP_IGGJGAJKBHC_OFFSET UNITYSDK_OFFSET(0x144A50D0)
#define ADLFFBNAOFP__CTOR_OFFSET UNITYSDK_OFFSET(0x144A4E20)

inline static constexpr unsigned int ADLFFBNAOFP_TypeDefinitionIndex = 41210;

class ADLFFBNAOFP : public ::System::Object
{
public:
	// static const ::System::Int32 FPAJMFOBDFM = -0x1; // 0x0
	// static const ::System::Int32 NICENLFDGLB = 0x0; // 0x0
	// static const ::System::Int32 KCKBPIFLPEM = 0x1; // 0x0
	::Foundation::Unreal::FGameplayTagContainer FNHGJKEHPFP; // 0x10
	::System::Int32 OGNLIBECFDC; // 0x80
	::System::Int32 HHCPEINBCPJ; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLFFBNAOFP__CTOR_OFFSET))(this);
	}

	::System::Boolean EMPODFLDCKB(::Foundation::Unreal::FGameplayTagContainer JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer))((::PBYTE)hIl2Cpp + ADLFFBNAOFP_EMPODFLDCKB_OFFSET))(this, JIABBLMPECO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLFFBNAOFP_DISPOSE_OFFSET))(this);
	}

	static ::ADLFFBNAOFP* FCMCFAJKCED()
	{
		return ((::ADLFFBNAOFP*(*)())((::PBYTE)hIl2Cpp + ADLFFBNAOFP_FCMCFAJKCED_OFFSET))();
	}

	::System::Void IGGJGAJKBHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLFFBNAOFP_IGGJGAJKBHC_OFFSET))(this);
	}

	::System::Void ALCDKJPEPEG(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ADLFFBNAOFP_ALCDKJPEPEG_OFFSET))(this, OOFOCBNMLHG);
	}
};
