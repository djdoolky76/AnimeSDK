#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS105_1__CTOR_OFFSET UNITYSDK_OFFSET(0xD0ABBE0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS105_1__REPAIRABNORMALTERRAIN_B__0_OFFSET UNITYSDK_OFFSET(0xD0B2220)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeTileGridEditHandler___c__DisplayClass105_1_TypeDefinitionIndex = 17177;

	class RuntimeTileGridEditHandler___c__DisplayClass105_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::UInt32 derivedGeneration; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS105_1__CTOR_OFFSET))(this);
		}

		::System::Void _RepairAbnormalTerrain_b__0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS105_1__REPAIRABNORMALTERRAIN_B__0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
