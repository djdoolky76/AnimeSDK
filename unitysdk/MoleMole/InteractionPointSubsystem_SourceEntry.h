#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKCMDLBBGGP.h"
#include "unitysdk/System/ValueType.h"

class BLKFKJMIKMI;

#define MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SOURCEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

namespace MoleMole
{
	inline static constexpr unsigned int InteractionPointSubsystem_SourceEntry_TypeDefinitionIndex = 85965;

	struct alignas(8) InteractionPointSubsystem_SourceEntry
	{
		::KKCMDLBBGGP SourceType; // 0x10
		::System::Byte _padding0[0x4];
		::BLKFKJMIKMI* Source; // 0x18

		::System::Void _ctor(::KKCMDLBBGGP sourceType, ::BLKFKJMIKMI* source)
		{
			return ((::System::Void(*)(::PVOID, ::KKCMDLBBGGP, ::BLKFKJMIKMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_INTERACTIONPOINTSUBSYSTEM_SOURCEENTRY__CTOR_OFFSET))(this, sourceType, source);
		}
	};
}
