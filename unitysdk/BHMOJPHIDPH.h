#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DLEMBIHAHKC;
class EDEDHEIBILK;

#define BHMOJPHIDPH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x126A9420)
#define BHMOJPHIDPH_BBKAPAFGMPE_OFFSET UNITYSDK_OFFSET(0x126A94C0)
#define BHMOJPHIDPH_DKHEDDNAGEC_OFFSET UNITYSDK_OFFSET(0x126A97D0)
#define BHMOJPHIDPH_KLPFGGHKAKD_OFFSET UNITYSDK_OFFSET(0x126A97E0)
#define BHMOJPHIDPH_LCKGLHJPLNH_OFFSET UNITYSDK_OFFSET(0x126A9510)
#define BHMOJPHIDPH_NEGPLMJGLGE_OFFSET UNITYSDK_OFFSET(0x126A93E0)
#define BHMOJPHIDPH_OEAGJHHKLOP_OFFSET UNITYSDK_OFFSET(0x126A9480)
#define BHMOJPHIDPH_PMBDLLKAHCH_OFFSET UNITYSDK_OFFSET(0x126A9840)
#define BHMOJPHIDPH__CTOR_OFFSET UNITYSDK_OFFSET(0x126A9500)

inline static constexpr unsigned int BHMOJPHIDPH_TypeDefinitionIndex = 89368;

class BHMOJPHIDPH : public ::System::Object
{
public:
	::DLEMBIHAHKC* EHHHIGJJOLK; // 0x10
	::EDEDHEIBILK* LLNPFFFGNPE; // 0x18
	::System::Boolean _MBFBKMGFDMJ_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMOJPHIDPH__CTOR_OFFSET))(this);
	}

	::System::Void NEGPLMJGLGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMOJPHIDPH_NEGPLMJGLGE_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BHMOJPHIDPH_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OEAGJHHKLOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMOJPHIDPH_OEAGJHHKLOP_OFFSET))(this);
	}

	::System::Void BBKAPAFGMPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMOJPHIDPH_BBKAPAFGMPE_OFFSET))(this);
	}

	::System::Void LCKGLHJPLNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMOJPHIDPH_LCKGLHJPLNH_OFFSET))(this);
	}

	::System::Boolean DKHEDDNAGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMOJPHIDPH_DKHEDDNAGEC_OFFSET))(this);
	}

	::System::Void KLPFGGHKAKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMOJPHIDPH_KLPFGGHKAKD_OFFSET))(this);
	}

	::System::Void PMBDLLKAHCH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHMOJPHIDPH_PMBDLLKAHCH_OFFSET))(this, HNKPIJBBEMN);
	}
};
