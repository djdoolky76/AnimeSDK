#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/SingleFurnitureState.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class InteractPoint;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define FURNITURESTATEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x8853140)

inline static constexpr unsigned int FurnitureStateObj_TypeDefinitionIndex = 19392;

class FurnitureStateObj : public ::System::Object
{
public:
	::miHoYo::HYG::EntityInteract::SingleFurnitureState stateId; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag stateTag; // 0x14
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* curStateObj; // 0x18
	::System::Collections::Generic::List_1<::InteractPoint*>* interactPoints; // 0x20
	::UnityEngine::Vector2 interactRadius; // 0x28
	::System::String* appearVfxPath; // 0x30
	::System::String* disappearVfxPath; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITURESTATEOBJ__CTOR_OFFSET))(this);
	}
};
