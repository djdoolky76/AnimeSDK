#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MEFOOHMCOBI;
namespace System { class Action; }

#define AOGEBAJMAEG_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x13714A40)
#define AOGEBAJMAEG_EJACAPCEJOA_OFFSET UNITYSDK_OFFSET(0x13714960)
#define AOGEBAJMAEG_JMMKAJHBIDN_OFFSET UNITYSDK_OFFSET(0x137148A0)
#define AOGEBAJMAEG_KCMAMALMCLA_OFFSET UNITYSDK_OFFSET(0x137149E0)
#define AOGEBAJMAEG_MADGMGGACMP_OFFSET UNITYSDK_OFFSET(0x13714860)
#define AOGEBAJMAEG_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x137148F0)
#define AOGEBAJMAEG_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x13714970)
#define AOGEBAJMAEG__CTOR_OFFSET UNITYSDK_OFFSET(0x137148E0)

inline static constexpr unsigned int AOGEBAJMAEG_TypeDefinitionIndex = 84796;

class AOGEBAJMAEG : public ::System::Object
{
public:
	::MEFOOHMCOBI* JJHFKPIBNBC; // 0x10
	::System::Action* CBJNDANFJDA; // 0x18
	::System::Boolean IJKIFPNAPDD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGEBAJMAEG__CTOR_OFFSET))(this);
	}

	::System::Void MADGMGGACMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGEBAJMAEG_MADGMGGACMP_OFFSET))(this);
	}

	::System::Void JMMKAJHBIDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGEBAJMAEG_JMMKAJHBIDN_OFFSET))(this);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGEBAJMAEG_MHPACIPADJO_OFFSET))(this);
	}

	::MEFOOHMCOBI* EJACAPCEJOA()
	{
		return ((::MEFOOHMCOBI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGEBAJMAEG_EJACAPCEJOA_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM(::MEFOOHMCOBI* NHACBIKBMIJ, ::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::MEFOOHMCOBI*, ::System::Action*))((::PBYTE)hIl2Cpp + AOGEBAJMAEG_PCNFEKCBABM_OFFSET))(this, NHACBIKBMIJ, MFJDDAMMHLM);
	}

	::System::Void KCMAMALMCLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGEBAJMAEG_KCMAMALMCLA_OFFSET))(this);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGEBAJMAEG_CEOIEEDEMNJ_OFFSET))(this);
	}
};
