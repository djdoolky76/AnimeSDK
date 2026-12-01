#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
class FCJLCKKCMIP_JCJJINHCHPN;

#define CDGKPPPFFFA_AMEBBJIPKBO_BFHJNDLLONC_OFFSET UNITYSDK_OFFSET(0x129659A0)
#define CDGKPPPFFFA_AMEBBJIPKBO_NGNFILJBNPK_OFFSET UNITYSDK_OFFSET(0x12965800)
#define CDGKPPPFFFA_AMEBBJIPKBO__CTOR_OFFSET UNITYSDK_OFFSET(0x12947060)

inline static constexpr unsigned int CDGKPPPFFFA_AMEBBJIPKBO_TypeDefinitionIndex = 48999;

class CDGKPPPFFFA_AMEBBJIPKBO : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::FCJLCKKCMIP_JCJJINHCHPN* GBDDHENNNKI; // 0x18
	::FCJLCKKCMIP_JCJJINHCHPN* OEGLCGOMPIH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AMEBBJIPKBO__CTOR_OFFSET))(this);
	}

	::System::Boolean NGNFILJBNPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AMEBBJIPKBO_NGNFILJBNPK_OFFSET))(this);
	}

	::System::Boolean BFHJNDLLONC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AMEBBJIPKBO_BFHJNDLLONC_OFFSET))(this);
	}
};
