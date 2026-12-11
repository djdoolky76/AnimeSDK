#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/OnDisableBehaviour.h"
#include "unitysdk/DG/Tweening/Core/OnEnableBehaviour.h"
#include "unitysdk/DG/Tweening/Core/VisualManagerPreset.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace DG::Tweening::Core { class ABSAnimationComponent; }

#define DG_TWEENING_DOTWEENVISUALMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD98A620)
#define DG_TWEENING_DOTWEENVISUALMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD98A690)
#define DG_TWEENING_DOTWEENVISUALMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD98AB20)
#define DG_TWEENING_DOTWEENVISUALMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD98AA50)
#define DG_TWEENING_DOTWEENVISUALMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD98AB00)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenVisualManager_TypeDefinitionIndex = 61500;

	class DOTweenVisualManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		::DG::Tweening::Core::VisualManagerPreset preset; // 0x20
		::DG::Tweening::Core::OnEnableBehaviour onEnableBehaviour; // 0x24
		::DG::Tweening::Core::OnDisableBehaviour onDisableBehaviour; // 0x28
		::System::Boolean _requiresRestartFromSpawnPoint; // 0x2C
		::System::Byte _padding0[0x3];
		::DG::Tweening::Core::ABSAnimationComponent* _animComponent; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENVISUALMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENVISUALMANAGER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENVISUALMANAGER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENVISUALMANAGER_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENVISUALMANAGER_ONENABLE_OFFSET))(this);
		}
	};
}
