#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/APIPAMLPFJG.h"

class KOOAOJCBHLB;

#define HMNCDFLOFNK_ADOGEGLJHIP_OFFSET UNITYSDK_OFFSET(0x856F60)
#define HMNCDFLOFNK__CTOR_OFFSET UNITYSDK_OFFSET(0x856F30)

inline static constexpr unsigned int HMNCDFLOFNK_TypeDefinitionIndex = 66231;

struct alignas(8) HMNCDFLOFNK
{
	::System::Int32 ABKNLNFJHJG; // 0x10
	::System::Byte _padding0[0x4];
	::KOOAOJCBHLB* KPMPELENAHJ; // 0x18

	::System::Void _ctor(::KOOAOJCBHLB* OANBHJHIKNB)
	{
		return ((::System::Void(*)(::PVOID, ::KOOAOJCBHLB*))((::PBYTE)hIl2Cpp + HMNCDFLOFNK__CTOR_OFFSET))(this, OANBHJHIKNB);
	}

	::System::Void ADOGEGLJHIP(::APIPAMLPFJG& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::APIPAMLPFJG&))((::PBYTE)hIl2Cpp + HMNCDFLOFNK_ADOGEGLJHIP_OFFSET))(this, KENLPGCAIPB);
	}
};
