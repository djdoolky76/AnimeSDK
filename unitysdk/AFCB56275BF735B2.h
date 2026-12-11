#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define AFCB56275BF735B2__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3B5950)

inline static constexpr unsigned int AFCB56275BF735B2_TypeDefinitionIndex = 12652;

class AFCB56275BF735B2 : public ::System::Object
{
public:
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_B4B780CD1375B25B()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(AFCB56275BF735B2_TypeDefinitionIndex)->GetStaticField(0x6DE4, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFCB56275BF735B2__CCTOR_OFFSET))();
	}
};
