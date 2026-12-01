#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HBBIBENMKIO_EEAIOIOMFOC_GFJANKAFAMD_OFFSET UNITYSDK_OFFSET(0x1754CC80)
#define HBBIBENMKIO_EEAIOIOMFOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1754CC70)

inline static constexpr unsigned int HBBIBENMKIO_EEAIOIOMFOC_TypeDefinitionIndex = 66573;

class HBBIBENMKIO_EEAIOIOMFOC : public ::System::Object
{
public:
	::System::Action* ILEFDHGPKBL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBIBENMKIO_EEAIOIOMFOC__CTOR_OFFSET))(this);
	}

	::System::Void GFJANKAFAMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBIBENMKIO_EEAIOIOMFOC_GFJANKAFAMD_OFFSET))(this);
	}
};
