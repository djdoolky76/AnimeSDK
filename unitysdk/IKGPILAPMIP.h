#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MEPIAAKIHBO;

#define IKGPILAPMIP_LINFHEMPHBK_OFFSET UNITYSDK_OFFSET(0x18B6B3F0)
#define IKGPILAPMIP__CTOR_OFFSET UNITYSDK_OFFSET(0x18B6B370)

inline static constexpr unsigned int IKGPILAPMIP_TypeDefinitionIndex = 84114;

class IKGPILAPMIP : public ::System::Object
{
public:
	::MEPIAAKIHBO* OLHKBJJCJMB; // 0x10

	::System::Void _ctor(::MEPIAAKIHBO*& EPKLNPCDKIO)
	{
		return ((::System::Void(*)(::PVOID, ::MEPIAAKIHBO*&))((::PBYTE)hIl2Cpp + IKGPILAPMIP__CTOR_OFFSET))(this, EPKLNPCDKIO);
	}

	::MEPIAAKIHBO* LINFHEMPHBK()
	{
		return ((::MEPIAAKIHBO*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGPILAPMIP_LINFHEMPHBK_OFFSET))(this);
	}
};
