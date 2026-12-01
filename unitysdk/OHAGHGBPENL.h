#pragma once
#include "unitysdk/unitysdk.h"

#define OHAGHGBPENL_MAPGJFCAKAF_OFFSET UNITYSDK_OFFSET(0x18A87B70)
#define OHAGHGBPENL_ONREADY_OFFSET UNITYSDK_OFFSET(0x18A87A50)
#define OHAGHGBPENL_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x18A87A90)
#define OHAGHGBPENL_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x18A87B80)
#define OHAGHGBPENL__CTOR_OFFSET UNITYSDK_OFFSET(0x18A87AE0)

inline static constexpr unsigned int OHAGHGBPENL_TypeDefinitionIndex = 57611;

class OHAGHGBPENL
{
public:
	::System::Int32 FGMLCGGCCDF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAGHGBPENL__CTOR_OFFSET))(this);
	}

	::System::Void OnReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAGHGBPENL_ONREADY_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAGHGBPENL_ONRECYCLE_OFFSET))(this);
	}

	::System::Void MAPGJFCAKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAGHGBPENL_MAPGJFCAKAF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAGHGBPENL_PKBFKEOLKMJ_OFFSET))(this);
	}
};
