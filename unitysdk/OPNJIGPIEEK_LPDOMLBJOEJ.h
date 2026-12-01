#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPNJIGPIEEK;

#define OPNJIGPIEEK_LPDOMLBJOEJ_LMPPLMDEMBP_OFFSET UNITYSDK_OFFSET(0x206E0F60)
#define OPNJIGPIEEK_LPDOMLBJOEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x206E0470)

inline static constexpr unsigned int OPNJIGPIEEK_LPDOMLBJOEJ_TypeDefinitionIndex = 100657;

class OPNJIGPIEEK_LPDOMLBJOEJ : public ::System::Object
{
public:
	::OPNJIGPIEEK* FNBOEMNMCMG; // 0x10
	::System::Int32 NPEBDKCKMOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_LPDOMLBJOEJ__CTOR_OFFSET))(this);
	}

	::System::Void LMPPLMDEMBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNJIGPIEEK_LPDOMLBJOEJ_LMPPLMDEMBP_OFFSET))(this);
	}
};
