#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EOOLIGOIDJA_NMPFABNGFHC_BCIBAHFKDAL_OFFSET UNITYSDK_OFFSET(0x154DD920)
#define EOOLIGOIDJA_NMPFABNGFHC__CTOR_OFFSET UNITYSDK_OFFSET(0x154DD4F0)

inline static constexpr unsigned int EOOLIGOIDJA_NMPFABNGFHC_TypeDefinitionIndex = 85875;

class EOOLIGOIDJA_NMPFABNGFHC : public ::System::Object
{
public:
	::System::Action* EEGJLNBJNBI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOLIGOIDJA_NMPFABNGFHC__CTOR_OFFSET))(this);
	}

	::System::Void BCIBAHFKDAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOLIGOIDJA_NMPFABNGFHC_BCIBAHFKDAL_OFFSET))(this);
	}
};
