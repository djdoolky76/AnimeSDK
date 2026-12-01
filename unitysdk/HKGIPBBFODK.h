#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class INABHCMBGAL;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define HKGIPBBFODK_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x188C8D50)
#define HKGIPBBFODK_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x188C8B00)
#define HKGIPBBFODK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188C8CB0)
#define HKGIPBBFODK_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x188C8B80)
#define HKGIPBBFODK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188C8AA0)
#define HKGIPBBFODK__CTOR_OFFSET UNITYSDK_OFFSET(0x188C8AF0)

inline static constexpr unsigned int HKGIPBBFODK_TypeDefinitionIndex = 67925;

class HKGIPBBFODK : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGIPBBFODK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKGIPBBFODK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::INABHCMBGAL* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::INABHCMBGAL*))((::PBYTE)hIl2Cpp + HKGIPBBFODK_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKGIPBBFODK_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKGIPBBFODK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::HKGIPBBFODK* DPIIFIMLLKN_1(::INABHCMBGAL* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::HKGIPBBFODK*(*)(::INABHCMBGAL*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKGIPBBFODK_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};
