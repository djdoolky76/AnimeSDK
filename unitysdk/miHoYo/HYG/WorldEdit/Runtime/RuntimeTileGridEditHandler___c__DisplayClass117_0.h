#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EE6B2821D8198F38.h"

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS117_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD0B0340)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS117_0__TRYREPAIRSINGLETILELADDER_B__0_OFFSET UNITYSDK_OFFSET(0xD0B2310)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeTileGridEditHandler___c__DisplayClass117_0_TypeDefinitionIndex = 17182;

	class RuntimeTileGridEditHandler___c__DisplayClass117_0 : public ::System::Object
	{
	public:
		::System::Byte lowerBy; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS117_0__CTOR_OFFSET))(this);
		}

		::EE6B2821D8198F38 _TryRepairSingleTileLadder_b__0(::EE6B2821D8198F38 EF8C44A015BB8844)
		{
			return ((::EE6B2821D8198F38(*)(::PVOID, ::EE6B2821D8198F38))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS117_0__TRYREPAIRSINGLETILELADDER_B__0_OFFSET))(this, EF8C44A015BB8844);
		}
	};
}
