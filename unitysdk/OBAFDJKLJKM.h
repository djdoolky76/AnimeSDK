#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIBPCoreRewardShowWidgetWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define OBAFDJKLJKM_FHLPBILJCCG_OFFSET UNITYSDK_OFFSET(0x12A60AC0)
#define OBAFDJKLJKM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12A60D30)
#define OBAFDJKLJKM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12A60CA0)
#define OBAFDJKLJKM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A60970)
#define OBAFDJKLJKM__CTOR_OFFSET UNITYSDK_OFFSET(0x12A60D20)

inline static constexpr unsigned int OBAFDJKLJKM_TypeDefinitionIndex = 76492;

class OBAFDJKLJKM : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadCustomList* PLPIGEFAGBB; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x20
	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIBPCoreRewardShowWidgetWidgetController*>*>* IPAOJFABEDC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAFDJKLJKM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBAFDJKLJKM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAFDJKLJKM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBAFDJKLJKM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIBPCoreRewardShowWidgetWidgetController*>*>* FHLPBILJCCG(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::DKHLMKMHCDN_1<::MoleMole::UIBPCoreRewardShowWidgetWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OBAFDJKLJKM_FHLPBILJCCG_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
