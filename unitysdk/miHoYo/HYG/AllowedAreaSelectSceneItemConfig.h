#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ALLOWEDAREASELECTSCENEITEMCONFIG_GET_SCENEITEMTAGS_OFFSET UNITYSDK_OFFSET(0xA35F580)
#define MIHOYO_HYG_ALLOWEDAREASELECTSCENEITEMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA35F550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AllowedAreaSelectSceneItemConfig_TypeDefinitionIndex = 24627;

	class AllowedAreaSelectSceneItemConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::Il2CppArray<::System::UInt32>* _sceneItemTags; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _tagList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALLOWEDAREASELECTSCENEITEMCONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* get_SceneItemTags()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALLOWEDAREASELECTSCENEITEMCONFIG_GET_SCENEITEMTAGS_OFFSET))(this);
		}
	};
}
