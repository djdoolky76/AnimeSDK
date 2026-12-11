#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS105_2__CTOR_OFFSET UNITYSDK_OFFSET(0xD0AC370)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS105_2__REPAIRABNORMALTERRAIN_B__2_OFFSET UNITYSDK_OFFSET(0xD0B2260)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeTileGridEditHandler___c__DisplayClass105_2_TypeDefinitionIndex = 17178;

	class RuntimeTileGridEditHandler___c__DisplayClass105_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::System::UInt32 generation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS105_2__CTOR_OFFSET))(this);
		}

		::System::Void _RepairAbnormalTerrain_b__2(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS105_2__REPAIRABNORMALTERRAIN_B__2_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
