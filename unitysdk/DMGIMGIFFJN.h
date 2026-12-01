#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class EBCLJGKEICM;
class GDBHEOCBPCP;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define DMGIMGIFFJN_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x12EF05C0)
#define DMGIMGIFFJN_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x12EF0520)
#define DMGIMGIFFJN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12EF0480)
#define DMGIMGIFFJN_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x12EF0350)
#define DMGIMGIFFJN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12EF02C0)
#define DMGIMGIFFJN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12EF0140)
#define DMGIMGIFFJN__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF0340)

inline static constexpr unsigned int DMGIMGIFFJN_TypeDefinitionIndex = 42836;

class DMGIMGIFFJN : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::UnityEngine::Transform* DDIOHNCHOFJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMGIMGIFFJN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMGIMGIFFJN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMGIMGIFFJN_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMGIMGIFFJN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DPIIFIMLLKN(::GDBHEOCBPCP* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::GDBHEOCBPCP*))((::PBYTE)hIl2Cpp + DMGIMGIFFJN_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMGIMGIFFJN_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::DMGIMGIFFJN* DPIIFIMLLKN_1(::GDBHEOCBPCP* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::DMGIMGIFFJN*(*)(::GDBHEOCBPCP*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMGIMGIFFJN_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};
