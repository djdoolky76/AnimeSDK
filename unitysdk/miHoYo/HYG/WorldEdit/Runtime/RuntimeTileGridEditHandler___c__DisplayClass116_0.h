#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EE6B2821D8198F38.h"

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS116_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD0A2DD0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS116_0__TRYREPAIRTERRAINCOMPONENT_B__1_OFFSET UNITYSDK_OFFSET(0xD0B22A0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeTileGridEditHandler___c__DisplayClass116_0_TypeDefinitionIndex = 17179;

	class RuntimeTileGridEditHandler___c__DisplayClass116_0 : public ::System::Object
	{
	public:
		::System::Byte lowerBy; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS116_0__CTOR_OFFSET))(this);
		}

		::EE6B2821D8198F38 _TryRepairTerrainComponent_b__1(::EE6B2821D8198F38 EF8C44A015BB8844)
		{
			return ((::EE6B2821D8198F38(*)(::PVOID, ::EE6B2821D8198F38))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__DISPLAYCLASS116_0__TRYREPAIRTERRAINCOMPONENT_B__1_OFFSET))(this, EF8C44A015BB8844);
		}
	};
}
