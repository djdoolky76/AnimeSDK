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

#define JDEHHCMPPBC_GEAGDBBAEPJ_OFFSET UNITYSDK_OFFSET(0x19EC5100)
#define JDEHHCMPPBC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EC5440)
#define JDEHHCMPPBC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19EC5300)
#define JDEHHCMPPBC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EC4EB0)
#define JDEHHCMPPBC__CTOR_OFFSET UNITYSDK_OFFSET(0x19EC5430)

inline static constexpr unsigned int JDEHHCMPPBC_TypeDefinitionIndex = 43782;

class JDEHHCMPPBC : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* JLKNKJMCKNI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::System::Collections::Generic::List_1<::System::Object*>* BECBHKLOPIJ; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HNBIHIEMPLG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OLKMALAELMA; // 0x38
	::UnityEngine::Transform* NJLHLFNNHDH; // 0x40
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x48
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x50
	::UnityEngine::Transform* FLMLDPDJGOJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDEHHCMPPBC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDEHHCMPPBC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::System::Object*>* GEAGDBBAEPJ(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDEHHCMPPBC_GEAGDBBAEPJ_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDEHHCMPPBC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDEHHCMPPBC_OOMHGIGLFKE_OFFSET))(this);
	}
};
