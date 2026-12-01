#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MPIBALPGMBE_DOADOOBCDKA_OFFSET UNITYSDK_OFFSET(0x144EE130)
#define MPIBALPGMBE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144EE3A0)
#define MPIBALPGMBE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x144EE310)
#define MPIBALPGMBE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x144EDFB0)
#define MPIBALPGMBE__CTOR_OFFSET UNITYSDK_OFFSET(0x144EE390)

inline static constexpr unsigned int MPIBALPGMBE_TypeDefinitionIndex = 54553;

class MPIBALPGMBE : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* BIFAKPAJGBH; // 0x18
	::UnityEngine::Transform* GDGBLBJDDDD; // 0x20
	::EFDJPODAPIJ* KMGHKKEICJL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIBALPGMBE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPIBALPGMBE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPIBALPGMBE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIBALPGMBE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* DOADOOBCDKA(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPIBALPGMBE_DOADOOBCDKA_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
