#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"

#define FOBJBAFMFIF_MJDLDMHLBHC__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC0440)

inline static constexpr unsigned int FOBJBAFMFIF_MJDLDMHLBHC_TypeDefinitionIndex = 86485;

class FOBJBAFMFIF_MJDLDMHLBHC : public ::System::Object
{
public:
	::System::Boolean HAFLHNMCKEO; // 0x10
	::System::Byte _padding0[0x3];
	::MoleMole::Vector2Int OKMCNAHAFML; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBJBAFMFIF_MJDLDMHLBHC__CTOR_OFFSET))(this);
	}
};
