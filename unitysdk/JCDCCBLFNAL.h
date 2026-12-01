#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDCKKPPFPA.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"

namespace MoleMole::Battle { class Entity; }

#define JCDCCBLFNAL_MKEBKMILPPC_OFFSET UNITYSDK_OFFSET(0x14D89E20)
#define JCDCCBLFNAL__CTOR_OFFSET UNITYSDK_OFFSET(0x14D89D70)

inline static constexpr unsigned int JCDCCBLFNAL_TypeDefinitionIndex = 64581;

class JCDCCBLFNAL : public ::CIDCKKPPFPA
{
public:
	::Foundation::Unreal::FGameplayTagContainer AMIIDNKEGHE; // 0x48

	::System::Void _ctor(::Foundation::Unreal::FGameplayTagContainer& JIABBLMPECO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + JCDCCBLFNAL__CTOR_OFFSET))(this, JIABBLMPECO);
	}

	::System::Boolean MKEBKMILPPC(::MoleMole::Battle::Entity*& GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + JCDCCBLFNAL_MKEBKMILPPC_OFFSET))(this, GKLLGGAELNG);
	}
};
