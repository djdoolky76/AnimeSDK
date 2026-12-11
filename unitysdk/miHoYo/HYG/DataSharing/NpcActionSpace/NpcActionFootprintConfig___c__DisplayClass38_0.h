#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCACTIONFOOTPRINTCONFIG___C__DISPLAYCLASS38_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC26D220)
#define MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCACTIONFOOTPRINTCONFIG___C__DISPLAYCLASS38_0__SETNPCFORBIDDEN_B__0_OFFSET UNITYSDK_OFFSET(0xC26F830)

namespace miHoYo::HYG::DataSharing::NpcActionSpace
{
	inline static constexpr unsigned int NpcActionFootprintConfig___c__DisplayClass38_0_TypeDefinitionIndex = 12084;

	class NpcActionFootprintConfig___c__DisplayClass38_0 : public ::System::Object
	{
	public:
		::System::UInt32 npcConfigId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCACTIONFOOTPRINTCONFIG___C__DISPLAYCLASS38_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _SetNpcForbidden_b__0(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCACTIONFOOTPRINTCONFIG___C__DISPLAYCLASS38_0__SETNPCFORBIDDEN_B__0_OFFSET))(this, F91819856C862CCF);
		}
	};
}
