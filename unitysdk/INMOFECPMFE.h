#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define INMOFECPMFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A15D040)
#define INMOFECPMFE_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x1A15D0E0)
#define INMOFECPMFE_LNIDBPLDBBK_OFFSET UNITYSDK_OFFSET(0x1A15CC30)
#define INMOFECPMFE_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x1A15CF80)
#define INMOFECPMFE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A15CE20)
#define INMOFECPMFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A15C880)
#define INMOFECPMFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A15D030)

inline static constexpr unsigned int INMOFECPMFE_TypeDefinitionIndex = 74655;

class INMOFECPMFE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x18
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x20
	::UnityEngine::RectTransform* FPHNCHFJKMN; // 0x28
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x40
	::UnityEngine::GameObject* HFEKHIMJEEF; // 0x48
	::FBHGBBPGIDE* INDAIMIDGBB; // 0x50
	::FBHGBBPGIDE* IJOJELPGBII; // 0x58
	::UnityEngine::GameObject* NJLPFAHAFDJ; // 0x60
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* EDMPAPCGJML; // 0x68
	::FBHGBBPGIDE* AMGLCEFIKNF; // 0x70
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x78
	::UnityEngine::GameObject* NPBOLHNIKFL; // 0x80
	::UnityEngine::GameObject* AGFBALDLKAG; // 0x88
	::FBHGBBPGIDE* MPCGBKEFOBG; // 0x90
	::FBHGBBPGIDE* DIPHIMMAHFI; // 0x98
	::UnityEngine::GameObject* DPENNMAOHPG; // 0xA0
	::UnityEngine::GameObject* NCMLKPNAJNJ; // 0xA8
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INMOFECPMFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INMOFECPMFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + INMOFECPMFE_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INMOFECPMFE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INMOFECPMFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LNIDBPLDBBK(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INMOFECPMFE_LNIDBPLDBBK_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + INMOFECPMFE_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
