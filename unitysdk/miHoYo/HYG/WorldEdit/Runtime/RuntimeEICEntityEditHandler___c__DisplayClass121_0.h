#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeEICEntityEditHandler; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeWorldEditor; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__DISPLAYCLASS121_0__APPLYENTITYREPAIR_B__0_OFFSET UNITYSDK_OFFSET(0xB35D5C0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__DISPLAYCLASS121_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB35D020)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler___c__DisplayClass121_0_TypeDefinitionIndex = 7211;

	class RuntimeEICEntityEditHandler___c__DisplayClass121_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor* owner; // 0x10
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler* __4__this; // 0x18
		::System::UInt32 generation; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__DISPLAYCLASS121_0__CTOR_OFFSET))(this);
		}

		::System::Void _ApplyEntityRepair_b__0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEEICENTITYEDITHANDLER___C__DISPLAYCLASS121_0__APPLYENTITYREPAIR_B__0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
