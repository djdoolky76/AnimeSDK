#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIBranchingStoriesTaskRoleRowWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;

#define FNEDEDBPMDK_OCJNMDBIPGA_JCEHBJCJGHF_OFFSET UNITYSDK_OFFSET(0x12D6BA30)
#define FNEDEDBPMDK_OCJNMDBIPGA_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x12D6BDE0)
#define FNEDEDBPMDK_OCJNMDBIPGA_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x12D6BDF0)
#define FNEDEDBPMDK_OCJNMDBIPGA_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x12D6BC10)
#define FNEDEDBPMDK_OCJNMDBIPGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12D6B900)
#define FNEDEDBPMDK_OCJNMDBIPGA__CTOR_OFFSET UNITYSDK_OFFSET(0x12D6BD50)

inline static constexpr unsigned int FNEDEDBPMDK_OCJNMDBIPGA_TypeDefinitionIndex = 64737;

class FNEDEDBPMDK_OCJNMDBIPGA : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALIDHBDGLDL; // 0x0
	// static const ::System::String* PHOBECIMPKA; // 0x0
	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIBranchingStoriesTaskRoleRowWidgetController*>*>* FLLFAPFDNOP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _HKDBKBFECMP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_OCJNMDBIPGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_OCJNMDBIPGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIBranchingStoriesTaskRoleRowWidgetController*>*>* JCEHBJCJGHF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FJPHOODKIEN_1<::MoleMole::UIBranchingStoriesTaskRoleRowWidgetController*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_OCJNMDBIPGA_JCEHBJCJGHF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_OCJNMDBIPGA_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_OCJNMDBIPGA_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEDEDBPMDK_OCJNMDBIPGA_MFPDHKIAIJL_OFFSET))(this);
	}
};
