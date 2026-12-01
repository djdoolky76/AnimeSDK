#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABLLLOGAHMF.h"
#include "unitysdk/System/Object.h"

#define KDKNLHIHDFP_HDOHONNMGCM_OFFSET UNITYSDK_OFFSET(0x1B81E360)
#define KDKNLHIHDFP_HGCEHPMJLIK_OFFSET UNITYSDK_OFFSET(0x1B81E690)
#define KDKNLHIHDFP_HNGIGFPCPCM_OFFSET UNITYSDK_OFFSET(0x1B81E310)
#define KDKNLHIHDFP_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x1B81E6F0)
#define KDKNLHIHDFP_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x1B81E600)
#define KDKNLHIHDFP_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x1B81E2D0)
#define KDKNLHIHDFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81E6E0)

inline static constexpr unsigned int KDKNLHIHDFP_TypeDefinitionIndex = 72318;

class KDKNLHIHDFP : public ::System::Object
{
public:
	::ABLLLOGAHMF PNAOFEDAHCA; // 0x10
	::System::Int32 MKEHAEHDJCF; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKNLHIHDFP__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKNLHIHDFP_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void HNGIGFPCPCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKNLHIHDFP_HNGIGFPCPCM_OFFSET))(this);
	}

	::System::Void HDOHONNMGCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKNLHIHDFP_HDOHONNMGCM_OFFSET))(this);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKNLHIHDFP_JFIIECMHLBO_OFFSET))(this);
	}

	::System::Void HGCEHPMJLIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKNLHIHDFP_HGCEHPMJLIK_OFFSET))(this);
	}

	::KDKNLHIHDFP* IGBJPLONOJB(::ABLLLOGAHMF KMLFAPFNPGO, ::System::Int32 NLNMPJOJNGE)
	{
		return ((::KDKNLHIHDFP*(*)(::PVOID, ::ABLLLOGAHMF, ::System::Int32))((::PBYTE)hIl2Cpp + KDKNLHIHDFP_IGBJPLONOJB_OFFSET))(this, KMLFAPFNPGO, NLNMPJOJNGE);
	}
};
