#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class GMCJOPADOOE;

#define EOMPCNNAICB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x171AFA30)
#define EOMPCNNAICB_EFCCJMENJPP_OFFSET UNITYSDK_OFFSET(0x171AF9E0)
#define EOMPCNNAICB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x171AF8B0)
#define EOMPCNNAICB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x171AFAC0)
#define EOMPCNNAICB_KBJAIMCEKEB_OFFSET UNITYSDK_OFFSET(0x171AF9D0)
#define EOMPCNNAICB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x171AF980)
#define EOMPCNNAICB__CCTOR_OFFSET UNITYSDK_OFFSET(0x171AF900)
#define EOMPCNNAICB__CTOR_OFFSET UNITYSDK_OFFSET(0x171AF9C0)

inline static constexpr unsigned int EOMPCNNAICB_TypeDefinitionIndex = 74989;

class EOMPCNNAICB : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x239; // 0x0
	::GMCJOPADOOE* NKIEEEJOLDO; // 0x50
	::System::Boolean DPDHLDMHJFF; // 0x58
	::System::Boolean NILDNHCGJCN; // 0x59
	::System::Boolean FOPDELKNJBP; // 0x5A

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOMPCNNAICB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMPCNNAICB__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMPCNNAICB_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMPCNNAICB_ONCLEAN_OFFSET))(this);
	}

	::GMCJOPADOOE* KBJAIMCEKEB()
	{
		return ((::GMCJOPADOOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMPCNNAICB_KBJAIMCEKEB_OFFSET))(this);
	}

	::System::Void EFCCJMENJPP(::GMCJOPADOOE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GMCJOPADOOE*))((::PBYTE)hIl2Cpp + EOMPCNNAICB_EFCCJMENJPP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMPCNNAICB_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::EOMPCNNAICB* GNKOMIEMKDG()
	{
		return ((::EOMPCNNAICB*(*)())((::PBYTE)hIl2Cpp + EOMPCNNAICB_GNKOMIEMKDG_OFFSET))();
	}
};
