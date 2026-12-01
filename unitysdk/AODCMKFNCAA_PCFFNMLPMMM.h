#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/System/Object.h"

#define AODCMKFNCAA_PCFFNMLPMMM_ONVISITONE_OFFSET UNITYSDK_OFFSET(0x13839150)
#define AODCMKFNCAA_PCFFNMLPMMM__CTOR_OFFSET UNITYSDK_OFFSET(0x138391A0)

inline static constexpr unsigned int AODCMKFNCAA_PCFFNMLPMMM_TypeDefinitionIndex = 44407;

class AODCMKFNCAA_PCFFNMLPMMM : public ::System::Object
{
public:
	::Foundation::Unreal::FGameplayTag DNNALPCMCNB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AODCMKFNCAA_PCFFNMLPMMM__CTOR_OFFSET))(this);
	}

	::System::Void OnVisitOne(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + AODCMKFNCAA_PCFFNMLPMMM_ONVISITONE_OFFSET))(this, GDNBCIDDGGF);
	}
};
