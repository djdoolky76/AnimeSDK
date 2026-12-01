#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_FGLNMGNJJCE_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x8192D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoScreenSpaceGhostEffect_FGLNMGNJJCE_TypeDefinitionIndex = 71417;

	struct alignas(8) MonoScreenSpaceGhostEffect_FGLNMGNJJCE
	{
		::System::String* COLGGBKFMPH; // 0x10
		::System::Int32 KOEEJDDBAOC; // 0x18
		::System::Boolean KBLMNBELIGF; // 0x1C

		::System::Int32 LKFGEHPMPCB(::System::String* NEMKIJAJPDC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCREENSPACEGHOSTEFFECT_FGLNMGNJJCE_LKFGEHPMPCB_OFFSET))(this, NEMKIJAJPDC);
		}
	};
}
