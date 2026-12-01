#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MOLEMOLE_ZNET_MOUSEORBIT_BCEEHDCNBDI__CTOR_OFFSET UNITYSDK_OFFSET(0x5B9200)

namespace MoleMole::ZNet
{
	inline static constexpr unsigned int MouseOrbit_BCEEHDCNBDI_TypeDefinitionIndex = 85368;

	struct alignas(4) MouseOrbit_BCEEHDCNBDI
	{
		::System::Single BDEADEAAFPJ; // 0x10
		::System::Single BADGBBNNDBA; // 0x14
		::System::Single NMLDIKJOEPH; // 0x18

		::System::Void _ctor(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC, ::System::Single BBDMNCGNJMI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ZNET_MOUSEORBIT_BCEEHDCNBDI__CTOR_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, BBDMNCGNJMI);
		}
	};
}
