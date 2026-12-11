#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class FurnitureStateObj;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define INCREASESTATEFURNITUREBINDTOOL_GETSTATE_OFFSET UNITYSDK_OFFSET(0xC82CF90)
#define INCREASESTATEFURNITUREBINDTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC82D150)

inline static constexpr unsigned int IncreaseStateFurnitureBindTool_TypeDefinitionIndex = 14473;

class IncreaseStateFurnitureBindTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* allObjs; // 0x20
	::System::Collections::Generic::List_1<::FurnitureStateObj*>* stateObjs; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INCREASESTATEFURNITUREBINDTOOL__CTOR_OFFSET))(this);
	}

	::FurnitureStateObj* GetState(::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::FurnitureStateObj*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + INCREASESTATEFURNITUREBINDTOOL_GETSTATE_OFFSET))(this, E27969A19E1584D0);
	}
};
