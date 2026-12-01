#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBMLLOANEDM_EGIGEAPNNEH_OPAOJLAFPPA.h"
#include "unitysdk/System/Object.h"

#define FBMLLOANEDM_EGIGEAPNNEH_MEINEBMLKAH_OFFSET UNITYSDK_OFFSET(0x19BB23D0)
#define FBMLLOANEDM_EGIGEAPNNEH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19BB2470)
#define FBMLLOANEDM_EGIGEAPNNEH_PLBCONKAADJ_OFFSET UNITYSDK_OFFSET(0x19BB2420)
#define FBMLLOANEDM_EGIGEAPNNEH__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB23C0)

inline static constexpr unsigned int FBMLLOANEDM_EGIGEAPNNEH_TypeDefinitionIndex = 75544;

class FBMLLOANEDM_EGIGEAPNNEH : public ::System::Object
{
public:
	::System::Single OGOGPMHIPMF; // 0x10
	::FBMLLOANEDM_EGIGEAPNNEH_OPAOJLAFPPA IENNCGJBIAA; // 0x14
	::System::Single FBMODNJHCJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_EGIGEAPNNEH__CTOR_OFFSET))(this);
	}

	::System::Void MEINEBMLKAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_EGIGEAPNNEH_MEINEBMLKAH_OFFSET))(this);
	}

	::System::Boolean PLBCONKAADJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_EGIGEAPNNEH_PLBCONKAADJ_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM_EGIGEAPNNEH_OCBKAGJIFII_OFFSET))(this);
	}
};
