#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class MKBIIMJHFPN_1;

#define GNBIEAJJKJK_BOGKBPJJFPK_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x13CB5930)
#define GNBIEAJJKJK_BOGKBPJJFPK_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x13CB5940)
#define GNBIEAJJKJK_BOGKBPJJFPK_NEMMNKBGOLJ_OFFSET UNITYSDK_OFFSET(0x13CB5570)
#define GNBIEAJJKJK_BOGKBPJJFPK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x13CB5760)
#define GNBIEAJJKJK_BOGKBPJJFPK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13CB5440)
#define GNBIEAJJKJK_BOGKBPJJFPK__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB58A0)

inline static constexpr unsigned int GNBIEAJJKJK_BOGKBPJJFPK_TypeDefinitionIndex = 65955;

class GNBIEAJJKJK_BOGKBPJJFPK : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ECLBNIPKIDF; // 0x0
	// static const ::System::String* LIEJNOFFNIB; // 0x0
	::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>* OOKOGKJMJEF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBIEAJJKJK_BOGKBPJJFPK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNBIEAJJKJK_BOGKBPJJFPK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GNBIEAJJKJK_BOGKBPJJFPK_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBIEAJJKJK_BOGKBPJJFPK_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBIEAJJKJK_BOGKBPJJFPK_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>* NEMMNKBGOLJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNBIEAJJKJK_BOGKBPJJFPK_NEMMNKBGOLJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
