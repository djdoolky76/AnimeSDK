#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUIGachaItemParam;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
template <typename T> class GAHFEIFNJIF_1;

#define JBHNJGEGJBB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EB7E90)
#define JBHNJGEGJBB_NJAMAMDGJPJ_OFFSET UNITYSDK_OFFSET(0x19EB7B60)
#define JBHNJGEGJBB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19EB7D50)
#define JBHNJGEGJBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EB78B0)
#define JBHNJGEGJBB__CTOR_OFFSET UNITYSDK_OFFSET(0x19EB7E80)

inline static constexpr unsigned int JBHNJGEGJBB_TypeDefinitionIndex = 67654;

class JBHNJGEGJBB : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* DMDMNBGHLPG; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* BPMOJMACIBK; // 0x20
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x28
	::UnityEngine::Animation* EGMLGFJHHHL; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38
	::MonoUIGachaItemParam* ELGBPCMEINF; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* GFDHFAMPPCE; // 0x48
	::FBHGBBPGIDE* MKINDLNGIEM; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* AMIJPAKBFDN; // 0x58
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* MEDPEMGBHJN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHNJGEGJBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBHNJGEGJBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* NJAMAMDGJPJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBHNJGEGJBB_NJAMAMDGJPJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHNJGEGJBB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBHNJGEGJBB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
