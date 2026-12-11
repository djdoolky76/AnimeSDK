#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Cutscene/CutscenePreloadOptions.h"

namespace System { class Action; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Cutscene { class CutscenePreloadContext; }
namespace miHoYo::HYG::Cutscene { class CutsceneTask; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENEMANAGER_PRELOADASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xA27DFD0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneManager_PreloadAsset_TypeDefinitionIndex = 24344;

	class CutsceneManager_PreloadAsset : public ::System::Object
	{
	public:
		::System::Action* pendingCallback; // 0x10
		::miHoYo::HYG::Cutscene::CutscenePreloadContext* preloadContext; // 0x18
		::miHoYo::HYG::Cutscene::CutsceneTask* preparedTask; // 0x20
		::miHoYo::HYG::Cutscene::CutscenePreloadOptions options; // 0x28
		::UnityEngine::GameObject* prefab; // 0x50
		::System::UInt32 handle; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEMANAGER_PRELOADASSET__CTOR_OFFSET))(this);
		}
	};
}
