#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB682B273E9D2508_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8B05040)
#define FB682B273E9D2508__CTOR_OFFSET UNITYSDK_OFFSET(0x8B05030)

inline static constexpr unsigned int FB682B273E9D2508_TypeDefinitionIndex = 20494;

struct alignas(8) FB682B273E9D2508
{
	::Proto::GalaxyType AD7706B9668D4B11; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::UInt32>* FFBDAEE66185C87E; // 0x18

	::System::Void _ctor(::Proto::GalaxyType AD7706B9668D4B11, ::System::Collections::Generic::List_1<::System::UInt32>* FFBDAEE66185C87E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GalaxyType, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FB682B273E9D2508__CTOR_OFFSET))(this, AD7706B9668D4B11, FFBDAEE66185C87E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB682B273E9D2508_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
