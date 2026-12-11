#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AAF53AF74D84DEBA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D1B300)
#define AAF53AF74D84DEBA_AA28EA5CF36003B4_OFFSET UNITYSDK_OFFSET(0x8D1B560)
#define AAF53AF74D84DEBA_BB378ED8DBD17CFA_OFFSET UNITYSDK_OFFSET(0x8D1B2F0)
#define AAF53AF74D84DEBA__CTOR_OFFSET UNITYSDK_OFFSET(0x8D1B2E0)

inline static constexpr unsigned int AAF53AF74D84DEBA_TypeDefinitionIndex = 21018;

struct alignas(8) AAF53AF74D84DEBA
{
	::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* AFD52418244AB6EF; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* E58251980D0BEE5E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*))((::PBYTE)hIl2Cpp + AAF53AF74D84DEBA__CTOR_OFFSET))(this, E58251980D0BEE5E);
	}

	::System::Void BB378ED8DBD17CFA(::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*))((::PBYTE)hIl2Cpp + AAF53AF74D84DEBA_BB378ED8DBD17CFA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AAF53AF74D84DEBA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* AA28EA5CF36003B4()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAF53AF74D84DEBA_AA28EA5CF36003B4_OFFSET))(this);
	}
};
