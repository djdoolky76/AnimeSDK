#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HBBIBENMKIO_DPLEGIGCIKP_NLIGICAAMGL_OFFSET UNITYSDK_OFFSET(0x1754CC60)
#define HBBIBENMKIO_DPLEGIGCIKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1754CC50)

inline static constexpr unsigned int HBBIBENMKIO_DPLEGIGCIKP_TypeDefinitionIndex = 66577;

class HBBIBENMKIO_DPLEGIGCIKP : public ::System::Object
{
public:
	::System::Action* ILEFDHGPKBL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBIBENMKIO_DPLEGIGCIKP__CTOR_OFFSET))(this);
	}

	::System::Void NLIGICAAMGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBBIBENMKIO_DPLEGIGCIKP_NLIGICAAMGL_OFFSET))(this);
	}
};
