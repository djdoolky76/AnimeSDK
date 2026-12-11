#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define EC2EECD83CA6A28D__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5FF5E0)

inline static constexpr unsigned int EC2EECD83CA6A28D_TypeDefinitionIndex = 2759;

class EC2EECD83CA6A28D : public ::System::Object
{
public:
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_AE9FEF89894973CC()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EC2EECD83CA6A28D_TypeDefinitionIndex)->GetStaticField(0x6048, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EC2EECD83CA6A28D__CCTOR_OFFSET))();
	}
};
