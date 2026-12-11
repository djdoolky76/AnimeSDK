#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpHidePartSource.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA9C77F591201C25_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD497010)

inline static constexpr unsigned int EA9C77F591201C25_TypeDefinitionIndex = 18657;

struct alignas(8) EA9C77F591201C25
{
	::miHoYo::HYG::Entities::DressUpHidePartSource FF234AD3F764F6AB; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::UInt32>* AC7341962B47C7D7; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* BC2CFDD4AA3F5276; // 0x20
	::System::Boolean F5EF3B0674D117C8; // 0x28
	::System::Byte _padding1[0x7];
	::System::Action* AD2A9027A41AD46C; // 0x30
	::System::Action* EA17FA5362E46491; // 0x38

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA9C77F591201C25_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
