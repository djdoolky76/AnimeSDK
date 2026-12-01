#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define OBELHKKIFPD_GEAGDBBAEPJ_OFFSET UNITYSDK_OFFSET(0x14D09FB0)
#define OBELHKKIFPD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D0A290)
#define OBELHKKIFPD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D0A1A0)
#define OBELHKKIFPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D09DF0)
#define OBELHKKIFPD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0A280)

inline static constexpr unsigned int OBELHKKIFPD_TypeDefinitionIndex = 76238;

class OBELHKKIFPD : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* BECBHKLOPIJ; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* GEHJEADDGGH; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::UnityEngine::Transform* DBIFPLCPPIB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GPJOKDIFFAF; // 0x38
	::UnityEngine::Transform* GNKOMIEMKDG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBELHKKIFPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBELHKKIFPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBELHKKIFPD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBELHKKIFPD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* GEAGDBBAEPJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBELHKKIFPD_GEAGDBBAEPJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
