#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPECMHAPMDF.h"
#include "unitysdk/System/Object.h"

#define HPFKMKPGAPA_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x18DDA2C0)
#define HPFKMKPGAPA__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDA2B0)

inline static constexpr unsigned int HPFKMKPGAPA_TypeDefinitionIndex = 42328;

class HPFKMKPGAPA : public ::System::Object
{
public:
	::System::Object* IALKNCIOHLE; // 0x10
	::System::Object* APHAGBGPAGK; // 0x18
	::DPECMHAPMDF GCJCGLEMDPH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPFKMKPGAPA__CTOR_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP(::DPECMHAPMDF AANIOFNBFFD, ::System::Object* LBNKNJDBEOD, ::System::Object* COAKGLGHFCL)
	{
		return ((::System::Void(*)(::PVOID, ::DPECMHAPMDF, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + HPFKMKPGAPA_MIGGKCKPLPP_OFFSET))(this, AANIOFNBFFD, LBNKNJDBEOD, COAKGLGHFCL);
	}
};
