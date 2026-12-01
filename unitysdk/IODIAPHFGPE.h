#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENEBPAKFBPH.h"
#include "unitysdk/System/ValueType.h"

class BAKDMEANJNJ;
namespace System { class String; }

#define IODIAPHFGPE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x82E450)
#define IODIAPHFGPE_CNDIFELLFMM_OFFSET UNITYSDK_OFFSET(0x82E3B0)
#define IODIAPHFGPE_EAMPIOHKMJE_OFFSET UNITYSDK_OFFSET(0x82E440)
#define IODIAPHFGPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82E3A0)

inline static constexpr unsigned int IODIAPHFGPE_TypeDefinitionIndex = 81041;

struct alignas(8) IODIAPHFGPE
{
	::BAKDMEANJNJ* KOOLEHMAMJI; // 0x10
	::ENEBPAKFBPH MKJAFFAAJOB; // 0x18

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IODIAPHFGPE_TOSTRING_OFFSET))(this);
	}

	::System::Boolean CNDIFELLFMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IODIAPHFGPE_CNDIFELLFMM_OFFSET))(this);
	}

	::System::Boolean EAMPIOHKMJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IODIAPHFGPE_EAMPIOHKMJE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IODIAPHFGPE_BAFJFFOCDAC_OFFSET))(this);
	}
};
