#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E63B96B38D2329EA_Source.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntityClientActionData; }
namespace Proto { class EntityData; }
namespace Proto { class PlayerSyncData; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define E63B96B38D2329EA_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xB874B60)
#define E63B96B38D2329EA_ED9054A4606A5C0D_OFFSET UNITYSDK_OFFSET(0xB874AB0)
#define E63B96B38D2329EA__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB874D60)
#define E63B96B38D2329EA__CTOR_2_OFFSET UNITYSDK_OFFSET(0xB874DA0)
#define E63B96B38D2329EA__CTOR_OFFSET UNITYSDK_OFFSET(0xB874C30)

inline static constexpr unsigned int E63B96B38D2329EA_TypeDefinitionIndex = 9172;

struct alignas(4) E63B96B38D2329EA
{
	::System::UInt32 A6F8E225AB5BDBEF; // 0x10
	::System::Boolean B1AE64B9617AA12E; // 0x14
	::System::Byte _padding0[0x3];
	::System::UInt32 ACEE1142FD700270; // 0x18
	::E63B96B38D2329EA_Source FF234AD3F764F6AB; // 0x1C

	::System::Void _ctor(::miHoYo::HYG::Entities::NPCLogicData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + E63B96B38D2329EA__CTOR_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void _ctor_1(::Proto::EntityData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + E63B96B38D2329EA__CTOR_1_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void _ctor_2(::Proto::PlayerSyncData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + E63B96B38D2329EA__CTOR_2_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::UInt32 ED9054A4606A5C0D(::System::UInt32 E009AF182D45684D)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E63B96B38D2329EA_ED9054A4606A5C0D_OFFSET))(this, E009AF182D45684D);
	}

	::System::Void EC8C9CAE95A39D1E(::Proto::EntityClientActionData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityClientActionData*))((::PBYTE)hIl2Cpp + E63B96B38D2329EA_EC8C9CAE95A39D1E_OFFSET))(this, AB86B43DFE29D347);
	}
};
