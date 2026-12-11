#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FDBFBA11779FB539_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7C1C90)
#define FDBFBA11779FB539_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB7C1E00)
#define FDBFBA11779FB539_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB7C1E10)

inline static constexpr unsigned int FDBFBA11779FB539_TypeDefinitionIndex = 8862;

struct alignas(8) FDBFBA11779FB539
{
	::Il2CppArray<::miHoYo::HYG::HYGMaterialMod::DitherSource>* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FDBFBA11779FB539_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::Il2CppArray<::miHoYo::HYG::HYGMaterialMod::DitherSource>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::HYGMaterialMod::DitherSource>*))((::PBYTE)hIl2Cpp + FDBFBA11779FB539_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::Il2CppArray<::miHoYo::HYG::HYGMaterialMod::DitherSource>* BAEA7504BA9E4F9B()
	{
		return ((::Il2CppArray<::miHoYo::HYG::HYGMaterialMod::DitherSource>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDBFBA11779FB539_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
