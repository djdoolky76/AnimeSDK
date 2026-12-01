#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoUIOverlordFeastMissionConfig; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define CJKAFGPLHHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13239C90)
#define CJKAFGPLHHO_MGMIBDMHPLC_OFFSET UNITYSDK_OFFSET(0x132399D0)
#define CJKAFGPLHHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13239BC0)
#define CJKAFGPLHHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13239810)
#define CJKAFGPLHHO__CTOR_OFFSET UNITYSDK_OFFSET(0x13239C80)

inline static constexpr unsigned int CJKAFGPLHHO_TypeDefinitionIndex = 80326;

class CJKAFGPLHHO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EKOCFGBEMLG; // 0x18
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* DMDDCAFGKBJ; // 0x20
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x28
	::MoleMole::MonoUIOverlordFeastMissionConfig* LJCBHDIOOEK; // 0x30
	::UnityEngine::RectTransform* ALFPMDEAMFM; // 0x38
	::UnityEngine::RectTransform* NENJCGMMKND; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKAFGPLHHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJKAFGPLHHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJKAFGPLHHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKAFGPLHHO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* MGMIBDMHPLC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJKAFGPLHHO_MGMIBDMHPLC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
