#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NPCCROWD_NPCCROWDMODULEMAINSYSTEM_CCMJBCAHGMH__CCTOR_OFFSET UNITYSDK_OFFSET(0x108C7F90)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCrowdModuleMainSystem_CCMJBCAHGMH_TypeDefinitionIndex = 83923;

	class NPCCrowdModuleMainSystem_CCMJBCAHGMH : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_MCPJJLACBDK()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdModuleMainSystem_CCMJBCAHGMH_TypeDefinitionIndex)->GetStaticField(0xE0B0);
		}
		static ::System::Boolean* StaticGet_OCJNOMDCNKJ()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdModuleMainSystem_CCMJBCAHGMH_TypeDefinitionIndex)->GetStaticField(0xE0B1);
		}
		static ::System::Boolean* StaticGet_AAMCKHHHNEM()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdModuleMainSystem_CCMJBCAHGMH_TypeDefinitionIndex)->GetStaticField(0xE0B2);
		}
		static ::System::Boolean* StaticGet_AOCFDGEEMHE()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdModuleMainSystem_CCMJBCAHGMH_TypeDefinitionIndex)->GetStaticField(0xE0B3);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDMODULEMAINSYSTEM_CCMJBCAHGMH__CCTOR_OFFSET))();
		}
	};
}
