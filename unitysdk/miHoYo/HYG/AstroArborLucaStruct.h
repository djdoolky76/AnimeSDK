#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_ASTROARBORLUCASTRUCT_SETACTIVATE_OFFSET UNITYSDK_OFFSET(0x9895EC0)
#define MIHOYO_HYG_ASTROARBORLUCASTRUCT_SETID_OFFSET UNITYSDK_OFFSET(0x9895F70)
#define MIHOYO_HYG_ASTROARBORLUCASTRUCT_SETSLOTIDX_OFFSET UNITYSDK_OFFSET(0x9895E20)
#define MIHOYO_HYG_ASTROARBORLUCASTRUCT__CTOR_OFFSET UNITYSDK_OFFSET(0x9895F60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AstroArborLucaStruct_TypeDefinitionIndex = 21950;

	struct alignas(4) AstroArborLucaStruct
	{
		::System::UInt32 SlotIdx; // 0x10
		::System::UInt32 Id; // 0x14
		::System::Boolean IsActivate; // 0x18

		::System::Void _ctor(::System::UInt32 F91819856C862CCF, ::System::UInt32 F695C577F2E16AE5, ::System::Boolean A3CE55F9E5A26BD5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ASTROARBORLUCASTRUCT__CTOR_OFFSET))(this, F91819856C862CCF, F695C577F2E16AE5, A3CE55F9E5A26BD5);
		}

		::System::Void SetSlotIdx(::System::UInt32 F695C577F2E16AE5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ASTROARBORLUCASTRUCT_SETSLOTIDX_OFFSET))(this, F695C577F2E16AE5);
		}

		::System::Void SetActivate(::System::Boolean A3CE55F9E5A26BD5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ASTROARBORLUCASTRUCT_SETACTIVATE_OFFSET))(this, A3CE55F9E5A26BD5);
		}

		::System::Void SetId(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ASTROARBORLUCASTRUCT_SETID_OFFSET))(this, F91819856C862CCF);
		}
	};
}
