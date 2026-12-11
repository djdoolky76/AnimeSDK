#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Cutscene/CutsceneEffectDisabler_Entry.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_CLEARTRACKED_OFFSET UNITYSDK_OFFSET(0xD417680)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_COLLECTANDDISABLEALL_OFFSET UNITYSDK_OFFSET(0xD417BA0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_COLLECTBYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD417DA0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_COLLECTBYPREFABPATH_OFFSET UNITYSDK_OFFSET(0xD4172C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD4177F0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD418100)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_TRYTRACKCOMPONENT_OFFSET UNITYSDK_OFFSET(0xD4182E0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_TRYTRACKGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xD417410)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD418230)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD4184A0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneEffectDisabler_TypeDefinitionIndex = 18477;

	class CutsceneEffectDisabler : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* entries; // 0x20
		::System::Collections::Generic::Dictionary_2<::UnityEngine::MonoBehaviour*, ::System::Boolean>* _components; // 0x28
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Boolean>* _gameObjects; // 0x30
		::System::Boolean _needCollect; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER__CTOR_OFFSET))(this);
		}

		::System::Void CollectByPrefabPath(::miHoYo::HYG::Cutscene::CutsceneEffectDisabler_Entry& A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::CutsceneEffectDisabler_Entry&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_COLLECTBYPREFABPATH_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::Void ClearTracked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_CLEARTRACKED_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void CollectAndDisableAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_COLLECTANDDISABLEALL_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_ONENABLE_OFFSET))(this);
		}

		::System::Void TryTrackGameObject(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_TRYTRACKGAMEOBJECT_OFFSET))(this, BE688BEEBC74A929);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_UPDATE_OFFSET))(this);
		}

		::System::Void TryTrackComponent(::UnityEngine::MonoBehaviour* B81676AC75E8E1E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_TRYTRACKCOMPONENT_OFFSET))(this, B81676AC75E8E1E5);
		}

		::System::Void CollectByComponent(::miHoYo::HYG::Cutscene::CutsceneEffectDisabler_Entry& A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Cutscene::CutsceneEffectDisabler_Entry&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEEFFECTDISABLER_COLLECTBYCOMPONENT_OFFSET))(this, A01AB0D7C9C0C53B);
		}
	};
}
