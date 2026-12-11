#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E7AAA28FCBF41E54_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA664020)
#define E7AAA28FCBF41E54_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xA664200)
#define E7AAA28FCBF41E54__CTOR_OFFSET UNITYSDK_OFFSET(0xA664000)

inline static constexpr unsigned int E7AAA28FCBF41E54_TypeDefinitionIndex = 25507;

struct alignas(8) E7AAA28FCBF41E54
{
	::System::UInt32 A798D77589A1327C; // 0x10
	::System::UInt32 E72B9E4A6CA40BB4; // 0x14
	::UnityEngine::Vector3 F9EF1CDB5AE4F0DF; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* EEA3E2B889B6419D; // 0x28

	::System::Void _ctor(::System::UInt32 A798D77589A1327C, ::System::UInt32 E72B9E4A6CA40BB4, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + E7AAA28FCBF41E54__CTOR_OFFSET))(this, A798D77589A1327C, E72B9E4A6CA40BB4, F9EF1CDB5AE4F0DF, EEA3E2B889B6419D);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::Entity& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + E7AAA28FCBF41E54_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E7AAA28FCBF41E54_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
