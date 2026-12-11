#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneEnterCurSceneRsp; }
namespace System { class String; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeWorldEditor; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS148_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA515330)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS148_0__ONEXITEDITMODENOSAVERSP_B__0_OFFSET UNITYSDK_OFFSET(0xA51BAD0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeWorldEditor___c__DisplayClass148_0_TypeDefinitionIndex = 25189;

	class RuntimeWorldEditor___c__DisplayClass148_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor* __4__this; // 0x10
		::System::String* camState; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS148_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnExitEditModeNoSaveRsp_b__0(::Proto::SceneEnterCurSceneRsp* E670441FABB9CCCD)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEnterCurSceneRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS148_0__ONEXITEDITMODENOSAVERSP_B__0_OFFSET))(this, E670441FABB9CCCD);
		}
	};
}
