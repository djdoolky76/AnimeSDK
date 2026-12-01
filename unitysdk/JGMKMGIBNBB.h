#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UICircleTransition; }

#define JGMKMGIBNBB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DA21B0)
#define JGMKMGIBNBB_NKCALIDKOCN_OFFSET UNITYSDK_OFFSET(0x14DA1F90)
#define JGMKMGIBNBB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DA20E0)
#define JGMKMGIBNBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DA1E10)
#define JGMKMGIBNBB__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA21A0)

inline static constexpr unsigned int JGMKMGIBNBB_TypeDefinitionIndex = 51305;

class JGMKMGIBNBB : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UICircleTransition*>* EHELCABOIPJ; // 0x18
	::EBCLJGKEICM* ABKLIBJMGOM; // 0x20
	::UnityEngine::Transform* CDLENPBFHGE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMKMGIBNBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGMKMGIBNBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMKMGIBNBB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGMKMGIBNBB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UICircleTransition*>* NKCALIDKOCN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UICircleTransition*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGMKMGIBNBB_NKCALIDKOCN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
