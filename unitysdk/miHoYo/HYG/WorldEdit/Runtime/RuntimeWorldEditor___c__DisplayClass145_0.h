#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneUgcOverheadEditRsp; }
namespace System { class String; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeWorldEditor; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS145_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA516BB0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS145_0__EXITEDITMODE_B__0_OFFSET UNITYSDK_OFFSET(0xA51BA20)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS145_0__EXITEDITMODE_B__1_OFFSET UNITYSDK_OFFSET(0xA51BA40)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS145_0__EXITEDITMODE_B__2_OFFSET UNITYSDK_OFFSET(0xA51BA70)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeWorldEditor___c__DisplayClass145_0_TypeDefinitionIndex = 25187;

	class RuntimeWorldEditor___c__DisplayClass145_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor* __4__this; // 0x10
		::System::String* camState; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS145_0__CTOR_OFFSET))(this);
		}

		::System::Void _ExitEditMode_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS145_0__EXITEDITMODE_B__0_OFFSET))(this);
		}

		::System::Void _ExitEditMode_b__1(::Proto::SceneUgcOverheadEditRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS145_0__EXITEDITMODE_B__1_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _ExitEditMode_b__2(::Proto::SceneUgcOverheadEditRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS145_0__EXITEDITMODE_B__2_OFFSET))(this, B211F7802949BF11);
		}
	};
}
