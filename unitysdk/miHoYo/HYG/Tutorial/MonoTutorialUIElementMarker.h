#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Tutorial/MonoTutorialUIElementMarker_CanvasState.h"

namespace Lua::LuaUI::Mono { class BlockScrollOnDrag; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_ACTIVEDYNAMICTUTORIALKEY_OFFSET UNITYSDK_OFFSET(0x9D05640)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_ADDCANVAS_OFFSET UNITYSDK_OFFSET(0x9D046B0)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_CLEARTUTORIALKEY_OFFSET UNITYSDK_OFFSET(0x9D049C0)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_DEACTIVEDYNAMICTUTORIALKEY_OFFSET UNITYSDK_OFFSET(0x9D04F40)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_DELCANVAS_OFFSET UNITYSDK_OFFSET(0x9D04B60)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_GET_RECTTRANS_OFFSET UNITYSDK_OFFSET(0x9D04680)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9D04440)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9D04EA0)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9D044E0)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_REFRESHMASKING_OFFSET UNITYSDK_OFFSET(0x9D04850)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_SETTUTORIALKEY_OFFSET UNITYSDK_OFFSET(0x9D04C00)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_UPDATE_OFFSET UNITYSDK_OFFSET(0x9D050E0)
#define MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0x9D05620)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int MonoTutorialUIElementMarker_TypeDefinitionIndex = 22789;

	class MonoTutorialUIElementMarker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 tutorialKey; // 0x20
		::System::Boolean initialized; // 0x24
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Tutorial::MonoTutorialUIElementMarker_CanvasState canvasState; // 0x28
		::System::Boolean fromDynamic; // 0x2C
		::System::Byte _padding1[0x3];
		::UnityEngine::Canvas* _canvas; // 0x30
		::Lua::LuaUI::Mono::BlockScrollOnDrag* _blockScroll; // 0x38
		::System::Boolean lockScroll; // 0x40
		::System::Boolean blockClick; // 0x41
		::System::Byte _padding2[0x2];
		::System::Int32 layer; // 0x44
		::System::Boolean _doNotDeleteKey; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_rectTrans()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_GET_RECTTRANS_OFFSET))(this);
		}

		::System::Void AddCanvas(::System::Boolean B3DDFBB1E65AC32B, ::System::Boolean E68D9A5C15F16B73, ::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_ADDCANVAS_OFFSET))(this, B3DDFBB1E65AC32B, E68D9A5C15F16B73, B85D74BA09C7BCB4);
		}

		::System::Void RefreshMasking()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_REFRESHMASKING_OFFSET))(this);
		}

		::System::Void ClearTutorialKey()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_CLEARTUTORIALKEY_OFFSET))(this);
		}

		::System::Void DelCanvas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_DELCANVAS_OFFSET))(this);
		}

		::System::Void SetTutorialKey(::System::UInt32 A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_SETTUTORIALKEY_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_UPDATE_OFFSET))(this);
		}

		::System::Void DeactiveDynamicTutorialKey()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_DEACTIVEDYNAMICTUTORIALKEY_OFFSET))(this);
		}

		::System::Void ActiveDynamicTutorialKey(::System::UInt32 E93ED83E47469BF1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_MONOTUTORIALUIELEMENTMARKER_ACTIVEDYNAMICTUTORIALKEY_OFFSET))(this, E93ED83E47469BF1);
		}
	};
}
