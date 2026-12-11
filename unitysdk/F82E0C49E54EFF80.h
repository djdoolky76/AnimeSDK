#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F82E0C49E54EFF80_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBA538B0)
#define F82E0C49E54EFF80__CTOR_OFFSET UNITYSDK_OFFSET(0xBA53A50)

inline static constexpr unsigned int F82E0C49E54EFF80_TypeDefinitionIndex = 9695;

struct alignas(8) F82E0C49E54EFF80
{
	::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* E60FA9ADFAAFB328; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* ED2F79FC9756245E; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* E60FA9ADFAAFB328, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* ED2F79FC9756245E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + F82E0C49E54EFF80__CTOR_OFFSET))(this, E60FA9ADFAAFB328, ED2F79FC9756245E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F82E0C49E54EFF80_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
