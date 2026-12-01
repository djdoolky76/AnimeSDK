#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Threading { class AutoResetEvent; }

#define IGBJJHJNBKE_ANAHOPFKNJG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x88E470)
#define IGBJJHJNBKE_ANAHOPFKNJG_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x88E540)

inline static constexpr unsigned int IGBJJHJNBKE_ANAHOPFKNJG_TypeDefinitionIndex = 96035;

struct alignas(8) IGBJJHJNBKE_ANAHOPFKNJG
{
	::System::String* PNMFOKAHPHG; // 0x10
	::System::Threading::AutoResetEvent* CDGLDBLOEMJ; // 0x18

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_ANAHOPFKNJG_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJJHJNBKE_ANAHOPFKNJG_KFOEDOONLKE_OFFSET))(this);
	}
};
