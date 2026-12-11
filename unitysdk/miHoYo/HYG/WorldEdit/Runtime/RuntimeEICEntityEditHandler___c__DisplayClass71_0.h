#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneUgcOverheadEditRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeEICEntityEditHandler; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__DISPLAYCLASS71_0__CONVERTLIMBOTOINVETORY_B__0_OFFSET UNITYSDK_OFFSET(0xB35D620)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__DISPLAYCLASS71_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB34F420)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler___c__DisplayClass71_0_TypeDefinitionIndex = 7215;

	class RuntimeEICEntityEditHandler___c__DisplayClass71_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler* __4__this; // 0x10
		::System::Action_1<::System::Boolean>* onComplete; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__DISPLAYCLASS71_0__CTOR_OFFSET))(this);
		}

		::System::Void _ConvertLimboToInvetory_b__0(::Proto::SceneUgcOverheadEditRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__DISPLAYCLASS71_0__CONVERTLIMBOTOINVETORY_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
