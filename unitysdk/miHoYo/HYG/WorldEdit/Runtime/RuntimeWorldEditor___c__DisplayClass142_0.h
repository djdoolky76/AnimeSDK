#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneUgcOverheadEditReq; }
namespace Proto { class SceneUgcOverheadEditRsp; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeWorldEditor; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS142_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA519C90)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS142_0__SAVEANDUPLOADINTERNAL_B__0_OFFSET UNITYSDK_OFFSET(0xA51B9E0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeWorldEditor___c__DisplayClass142_0_TypeDefinitionIndex = 25186;

	class RuntimeWorldEditor___c__DisplayClass142_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* onResult; // 0x10
		::System::Action* onComplete; // 0x18
		::Proto::SceneUgcOverheadEditReq* req; // 0x20
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor* __4__this; // 0x28
		::System::UInt32 saveSessionVersion; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS142_0__CTOR_OFFSET))(this);
		}

		::System::Void _SaveAndUploadInternal_b__0(::Proto::SceneUgcOverheadEditRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcOverheadEditRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS142_0__SAVEANDUPLOADINTERNAL_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
