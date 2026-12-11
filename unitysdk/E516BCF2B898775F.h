#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E516BCF2B898775F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA85B1C0)
#define E516BCF2B898775F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA85B190)
#define E516BCF2B898775F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA85B1A0)

inline static constexpr unsigned int E516BCF2B898775F_TypeDefinitionIndex = 3281;

struct alignas(4) E516BCF2B898775F
{
	::System::UInt64 FACD45542242DFC4; // 0x10
	::miHoYo::HYG::Entities::ATLStateInfo F3CF55BEF90CFF0E; // 0x18

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::ATLStateInfo E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ATLStateInfo))((::PBYTE)hIl2Cpp + E516BCF2B898775F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::ATLStateInfo BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::ATLStateInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + E516BCF2B898775F_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E516BCF2B898775F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
