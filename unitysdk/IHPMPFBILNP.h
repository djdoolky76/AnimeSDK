#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class INABHCMBGAL;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define IHPMPFBILNP_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x18B67100)
#define IHPMPFBILNP_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x18B66F80)
#define IHPMPFBILNP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B66EE0)
#define IHPMPFBILNP_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x18B67180)
#define IHPMPFBILNP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B66E80)
#define IHPMPFBILNP__CTOR_OFFSET UNITYSDK_OFFSET(0x18B66ED0)

inline static constexpr unsigned int IHPMPFBILNP_TypeDefinitionIndex = 93724;

class IHPMPFBILNP : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPMPFBILNP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHPMPFBILNP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHPMPFBILNP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::IHPMPFBILNP* DPIIFIMLLKN(::INABHCMBGAL* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::IHPMPFBILNP*(*)(::INABHCMBGAL*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHPMPFBILNP_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IHPMPFBILNP_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN_1(::INABHCMBGAL* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::INABHCMBGAL*))((::PBYTE)hIl2Cpp + IHPMPFBILNP_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}
};
