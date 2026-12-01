#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GCCMGGFJMJI_EJLCFHDDFJM_ILHELNKAGHJ_OFFSET UNITYSDK_OFFSET(0x12D81630)
#define GCCMGGFJMJI_EJLCFHDDFJM__CTOR_OFFSET UNITYSDK_OFFSET(0x12D7DAB0)

inline static constexpr unsigned int GCCMGGFJMJI_EJLCFHDDFJM_TypeDefinitionIndex = 72792;

class GCCMGGFJMJI_EJLCFHDDFJM : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_EJLCFHDDFJM__CTOR_OFFSET))(this);
	}

	::System::Void ILHELNKAGHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCMGGFJMJI_EJLCFHDDFJM_ILHELNKAGHJ_OFFSET))(this);
	}
};
