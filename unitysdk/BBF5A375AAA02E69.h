#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BBF5A375AAA02E69_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC751E30)

inline static constexpr unsigned int BBF5A375AAA02E69_TypeDefinitionIndex = 14052;

struct alignas(8) BBF5A375AAA02E69
{
	::System::Collections::Generic::List_1<::miHoYo::HYG::Album::AlbumPhoto*>* FEB7AD6962F2D30C; // 0x10
	::System::UInt32 FFE006310E0681EA; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BBF5A375AAA02E69_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
