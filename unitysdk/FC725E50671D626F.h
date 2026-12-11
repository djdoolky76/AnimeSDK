#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FC725E50671D626F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA73EF70)
#define FC725E50671D626F_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xA73F150)
#define FC725E50671D626F__CTOR_OFFSET UNITYSDK_OFFSET(0xA73F130)

inline static constexpr unsigned int FC725E50671D626F_TypeDefinitionIndex = 2832;

struct alignas(8) FC725E50671D626F
{
	::System::UInt32 A798D77589A1327C; // 0x10
	::System::UInt32 E72B9E4A6CA40BB4; // 0x14
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A73673CEA1F7D31D; // 0x18
	::System::String* EEA3E2B889B6419D; // 0x20

	::System::Void _ctor(::System::UInt32 A798D77589A1327C, ::System::UInt32 E72B9E4A6CA40BB4, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A73673CEA1F7D31D, ::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::String*))((::PBYTE)hIl2Cpp + FC725E50671D626F__CTOR_OFFSET))(this, A798D77589A1327C, E72B9E4A6CA40BB4, A73673CEA1F7D31D, EEA3E2B889B6419D);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::Entity& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + FC725E50671D626F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FC725E50671D626F_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
