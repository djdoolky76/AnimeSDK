#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class BAMNBJMCMFE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UISbrAfternoonTeaTabWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class FJPHOODKIEN_1;

#define GPPNEDDPBJK_JICCOCANCFM_GINNPMLEGNF_OFFSET UNITYSDK_OFFSET(0x15FDE680)
#define GPPNEDDPBJK_JICCOCANCFM_LDGGIEPJEMG_OFFSET UNITYSDK_OFFSET(0x15FDEA40)
#define GPPNEDDPBJK_JICCOCANCFM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15FDE860)
#define GPPNEDDPBJK_JICCOCANCFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FDE520)
#define GPPNEDDPBJK_JICCOCANCFM_PKGGLOEKOAG_OFFSET UNITYSDK_OFFSET(0x15FDEA30)
#define GPPNEDDPBJK_JICCOCANCFM__CTOR_OFFSET UNITYSDK_OFFSET(0x15FDE9A0)

inline static constexpr unsigned int GPPNEDDPBJK_JICCOCANCFM_TypeDefinitionIndex = 66271;

class GPPNEDDPBJK_JICCOCANCFM : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* NFCPABADEIB; // 0x0
	// static const ::System::String* GGOEFLCILJH; // 0x0
	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UISbrAfternoonTeaTabWidgetController*>*>* FIHDLPFDDKI; // 0x28
	::BAMNBJMCMFE* _BGEPJMFGFCG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_JICCOCANCFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_JICCOCANCFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PKGGLOEKOAG(::BAMNBJMCMFE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BAMNBJMCMFE*))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_JICCOCANCFM_PKGGLOEKOAG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UISbrAfternoonTeaTabWidgetController*>*>* GINNPMLEGNF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UISbrAfternoonTeaTabWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_JICCOCANCFM_GINNPMLEGNF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::BAMNBJMCMFE* LDGGIEPJEMG()
	{
		return ((::BAMNBJMCMFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_JICCOCANCFM_LDGGIEPJEMG_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPNEDDPBJK_JICCOCANCFM_PBHNDPLMOKE_OFFSET))(this);
	}
};
