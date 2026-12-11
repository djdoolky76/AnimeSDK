#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_NPCHOUSEORDERSCORETIPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x8A5A090)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int NpcHouseOrderScoreTipContext_TypeDefinitionIndex = 20286;

	class NpcHouseOrderScoreTipContext : public ::System::Object
	{
	public:
		::System::Boolean OpenOnly; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 ScoreType; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NPCHOUSEORDERSCORETIPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
