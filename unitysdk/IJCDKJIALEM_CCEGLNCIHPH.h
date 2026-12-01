#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define IJCDKJIALEM_CCEGLNCIHPH_DPGIDOIOLMI_OFFSET UNITYSDK_OFFSET(0x18E1BE10)
#define IJCDKJIALEM_CCEGLNCIHPH_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18E1BF60)
#define IJCDKJIALEM_CCEGLNCIHPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E1BC30)
#define IJCDKJIALEM_CCEGLNCIHPH__CTOR_OFFSET UNITYSDK_OFFSET(0x18E1C240)

inline static constexpr unsigned int IJCDKJIALEM_CCEGLNCIHPH_TypeDefinitionIndex = 69830;

class IJCDKJIALEM_CCEGLNCIHPH : public ::IINNDLHGEAO
{
public:
	::FBHGBBPGIDE* FOJBCHAGAMN; // 0x28
	::FBHGBBPGIDE* DPCDAFOCDOJ; // 0x30
	::FBHGBBPGIDE* PMEMCLNHDJD; // 0x38
	::FBHGBBPGIDE* AOEPHCLMBCB; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* HPLHEILIHJM; // 0x48
	::UnityEngine::UI::Extension::UITabButton* KOBPGPFNDNI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCDKJIALEM_CCEGLNCIHPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJCDKJIALEM_CCEGLNCIHPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCDKJIALEM_CCEGLNCIHPH_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* DPGIDOIOLMI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJCDKJIALEM_CCEGLNCIHPH_DPGIDOIOLMI_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
