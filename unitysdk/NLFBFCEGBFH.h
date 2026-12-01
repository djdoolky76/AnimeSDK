#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define NLFBFCEGBFH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163F21E0)
#define NLFBFCEGBFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163F2110)
#define NLFBFCEGBFH__CTOR_OFFSET UNITYSDK_OFFSET(0x163F21D0)

inline static constexpr unsigned int NLFBFCEGBFH_TypeDefinitionIndex = 76071;

class NLFBFCEGBFH : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* KMPPKHPBMEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLFBFCEGBFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLFBFCEGBFH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLFBFCEGBFH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
