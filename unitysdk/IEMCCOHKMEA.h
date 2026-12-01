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

#define IEMCCOHKMEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DEEC10)
#define IEMCCOHKMEA_HONMCFLLCND_OFFSET UNITYSDK_OFFSET(0x18DEE980)
#define IEMCCOHKMEA_JDDGCJFEJEH_OFFSET UNITYSDK_OFFSET(0x18DEE790)
#define IEMCCOHKMEA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18DEEAD0)
#define IEMCCOHKMEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DEE4F0)
#define IEMCCOHKMEA__CTOR_OFFSET UNITYSDK_OFFSET(0x18DEEC00)

inline static constexpr unsigned int IEMCCOHKMEA_TypeDefinitionIndex = 51955;

class IEMCCOHKMEA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GDKBFFEBMOL; // 0x18
	::UnityEngine::Transform* CMKDEMMFJPL; // 0x20
	::FBHGBBPGIDE* LBDHNEJODGJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EONLNJLAPPB; // 0x30
	::EBCLJGKEICM* CEJLHIEMCBJ; // 0x38
	::EBCLJGKEICM* FLPFMJOCPNF; // 0x40
	::FBHGBBPGIDE* DENONNCELMM; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* LPAPNGFAAON; // 0x50
	::FBHGBBPGIDE* KNBGJEAPLCA; // 0x58
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* ILPBOIBOAIE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMCCOHKMEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JDDGCJFEJEH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_JDDGCJFEJEH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* HONMCFLLCND(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_HONMCFLLCND_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMCCOHKMEA_OOMHGIGLFKE_OFFSET))(this);
	}
};
