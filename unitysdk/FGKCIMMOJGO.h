#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MEFOOHMCOBI;
namespace System { class Action; }

#define FGKCIMMOJGO_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x17EC1B90)
#define FGKCIMMOJGO_EJACAPCEJOA_OFFSET UNITYSDK_OFFSET(0x17EC1B20)
#define FGKCIMMOJGO_JMMKAJHBIDN_OFFSET UNITYSDK_OFFSET(0x17EC1AD0)
#define FGKCIMMOJGO_KCMAMALMCLA_OFFSET UNITYSDK_OFFSET(0x17EC1B30)
#define FGKCIMMOJGO_MADGMGGACMP_OFFSET UNITYSDK_OFFSET(0x17EC1A90)
#define FGKCIMMOJGO_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x17EC1BA0)
#define FGKCIMMOJGO_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x17EC1C10)
#define FGKCIMMOJGO__CTOR_OFFSET UNITYSDK_OFFSET(0x17EC1B10)

inline static constexpr unsigned int FGKCIMMOJGO_TypeDefinitionIndex = 44902;

class FGKCIMMOJGO : public ::System::Object
{
public:
	::System::Action* CBJNDANFJDA; // 0x10
	::MEFOOHMCOBI* JJHFKPIBNBC; // 0x18
	::System::Boolean IJKIFPNAPDD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKCIMMOJGO__CTOR_OFFSET))(this);
	}

	::System::Void MADGMGGACMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKCIMMOJGO_MADGMGGACMP_OFFSET))(this);
	}

	::System::Void JMMKAJHBIDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKCIMMOJGO_JMMKAJHBIDN_OFFSET))(this);
	}

	::MEFOOHMCOBI* EJACAPCEJOA()
	{
		return ((::MEFOOHMCOBI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKCIMMOJGO_EJACAPCEJOA_OFFSET))(this);
	}

	::System::Void KCMAMALMCLA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKCIMMOJGO_KCMAMALMCLA_OFFSET))(this);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKCIMMOJGO_CEOIEEDEMNJ_OFFSET))(this);
	}

	::System::Void MHPACIPADJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKCIMMOJGO_MHPACIPADJO_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM(::MEFOOHMCOBI* NHACBIKBMIJ, ::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::MEFOOHMCOBI*, ::System::Action*))((::PBYTE)hIl2Cpp + FGKCIMMOJGO_PCNFEKCBABM_OFFSET))(this, NHACBIKBMIJ, MFJDDAMMHLM);
	}
};
