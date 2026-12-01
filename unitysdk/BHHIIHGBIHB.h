#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define BHHIIHGBIHB_HIACOEBOOGF_OFFSET UNITYSDK_OFFSET(0x17FCD0B0)
#define BHHIIHGBIHB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17FCD330)
#define BHHIIHGBIHB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17FCD2A0)
#define BHHIIHGBIHB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17FCCE60)
#define BHHIIHGBIHB__CTOR_OFFSET UNITYSDK_OFFSET(0x17FCD320)

inline static constexpr unsigned int BHHIIHGBIHB_TypeDefinitionIndex = 43259;

class BHHIIHGBIHB : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* DBFICCFPEPG; // 0x18
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x20
	::UnityEngine::RectTransform* JLFBAMCCPLD; // 0x28
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* OHNEHLKPIFL; // 0x30
	::UnityEngine::GameObject* KGALKFDFAGC; // 0x38
	::JCDKDPFBJEG* MAPFKHBJHNB; // 0x40
	::UnityEngine::RectTransform* AJONEJLJODA; // 0x48
	::JCDKDPFBJEG* MLPDOBJNLLK; // 0x50
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHIIHGBIHB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHHIIHGBIHB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* HIACOEBOOGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHHIIHGBIHB_HIACOEBOOGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHIIHGBIHB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BHHIIHGBIHB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
