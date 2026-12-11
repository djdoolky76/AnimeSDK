#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AB1C873F7A3D34C5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBB72000)
#define AB1C873F7A3D34C5__CTOR_OFFSET UNITYSDK_OFFSET(0xBB71FF0)

inline static constexpr unsigned int AB1C873F7A3D34C5_TypeDefinitionIndex = 10079;

struct alignas(8) AB1C873F7A3D34C5
{
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A73673CEA1F7D31D; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* AE9F5E33287E1119; // 0x18
	::System::Collections::Generic::List_1<::System::Single>* A616C2C7FE2424AA; // 0x20

	::System::Void _ctor(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A73673CEA1F7D31D, ::System::Collections::Generic::List_1<::System::Int32>* AE9F5E33287E1119, ::System::Collections::Generic::List_1<::System::Single>* A616C2C7FE2424AA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + AB1C873F7A3D34C5__CTOR_OFFSET))(this, A73673CEA1F7D31D, AE9F5E33287E1119, A616C2C7FE2424AA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AB1C873F7A3D34C5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
