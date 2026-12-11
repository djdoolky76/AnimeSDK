#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeTileGridEditHandler; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeWorldEditor; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS105_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD0ABBD0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeTileGridEditHandler___c__DisplayClass105_0_TypeDefinitionIndex = 17176;

	class RuntimeTileGridEditHandler___c__DisplayClass105_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor* owner; // 0x10
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeTileGridEditHandler* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS105_0__CTOR_OFFSET))(this);
		}
	};
}
