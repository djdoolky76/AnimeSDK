#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define DMNFKCBPGPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17677680)
#define DMNFKCBPGPP_HONMCFLLCND_OFFSET UNITYSDK_OFFSET(0x176773F0)
#define DMNFKCBPGPP_JDDGCJFEJEH_OFFSET UNITYSDK_OFFSET(0x17677200)
#define DMNFKCBPGPP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17677540)
#define DMNFKCBPGPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17676F60)
#define DMNFKCBPGPP__CTOR_OFFSET UNITYSDK_OFFSET(0x17677670)

inline static constexpr unsigned int DMNFKCBPGPP_TypeDefinitionIndex = 94435;

class DMNFKCBPGPP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GDKBFFEBMOL; // 0x18
	::FBHGBBPGIDE* LBDHNEJODGJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EONLNJLAPPB; // 0x28
	::EBCLJGKEICM* FLPFMJOCPNF; // 0x30
	::EBCLJGKEICM* CEJLHIEMCBJ; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* LPAPNGFAAON; // 0x40
	::FBHGBBPGIDE* KNBGJEAPLCA; // 0x48
	::UnityEngine::Transform* CMKDEMMFJPL; // 0x50
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* ILPBOIBOAIE; // 0x58
	::FBHGBBPGIDE* DENONNCELMM; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNFKCBPGPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMNFKCBPGPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* HONMCFLLCND(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMNFKCBPGPP_HONMCFLLCND_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNFKCBPGPP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMNFKCBPGPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JDDGCJFEJEH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMNFKCBPGPP_JDDGCJFEJEH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
