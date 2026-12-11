#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B9B1FB00A96D5543_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8A0F4C0)
#define B9B1FB00A96D5543__CTOR_OFFSET UNITYSDK_OFFSET(0x8A0F4B0)

inline static constexpr unsigned int B9B1FB00A96D5543_TypeDefinitionIndex = 20172;

struct alignas(8) B9B1FB00A96D5543
{
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ATLStateInfo>* B45D3E9B6BC21864; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ATLStateInfo>* BD4C92221FA51B1B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ATLStateInfo>*))((::PBYTE)hIl2Cpp + B9B1FB00A96D5543__CTOR_OFFSET))(this, BD4C92221FA51B1B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B9B1FB00A96D5543_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
