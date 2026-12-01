#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NPCCROWD_NPCCROWDMODULEMAINSYSTEM_AIINIFNEPLF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A53A50)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCrowdModuleMainSystem_AIINIFNEPLF_TypeDefinitionIndex = 83920;

	class NPCCrowdModuleMainSystem_AIINIFNEPLF : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_JEJLFJLDGLG()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdModuleMainSystem_AIINIFNEPLF_TypeDefinitionIndex)->GetStaticField(0x10A90);
		}
		static ::System::Boolean* StaticGet_PDLBHMPNDDJ()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdModuleMainSystem_AIINIFNEPLF_TypeDefinitionIndex)->GetStaticField(0x10A91);
		}
		static ::System::Boolean* StaticGet_NAPIJIMFIDJ()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdModuleMainSystem_AIINIFNEPLF_TypeDefinitionIndex)->GetStaticField(0x10A92);
		}
		static ::System::Boolean* StaticGet_CAOOHIIJNOL()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NPCCrowdModuleMainSystem_AIINIFNEPLF_TypeDefinitionIndex)->GetStaticField(0x10A93);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDMODULEMAINSYSTEM_AIINIFNEPLF__CCTOR_OFFSET))();
		}
	};
}
