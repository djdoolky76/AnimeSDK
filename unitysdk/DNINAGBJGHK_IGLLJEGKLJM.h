#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/System/Object.h"

#define DNINAGBJGHK_IGLLJEGKLJM_ONVISITONE_OFFSET UNITYSDK_OFFSET(0x16D22790)
#define DNINAGBJGHK_IGLLJEGKLJM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D227E0)

inline static constexpr unsigned int DNINAGBJGHK_IGLLJEGKLJM_TypeDefinitionIndex = 55076;

class DNINAGBJGHK_IGLLJEGKLJM : public ::System::Object
{
public:
	::Foundation::Unreal::FGameplayTag DNNALPCMCNB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_IGLLJEGKLJM__CTOR_OFFSET))(this);
	}

	::System::Void OnVisitOne(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + DNINAGBJGHK_IGLLJEGKLJM_ONVISITONE_OFFSET))(this, GDNBCIDDGGF);
	}
};
