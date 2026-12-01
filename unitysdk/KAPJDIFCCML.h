#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define KAPJDIFCCML_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15836000)
#define KAPJDIFCCML_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15835F50)
#define KAPJDIFCCML_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15835D20)
#define KAPJDIFCCML__CTOR_OFFSET UNITYSDK_OFFSET(0x15835FF0)

inline static constexpr unsigned int KAPJDIFCCML_TypeDefinitionIndex = 91535;

class KAPJDIFCCML : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OOEFFNHLOAH; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x28
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x30
	::UnityEngine::GameObject* MLELKJMGPIA; // 0x38
	::UnityEngine::GameObject* HJAJODEKPGP; // 0x40
	::UnityEngine::GameObject* AGFBALDLKAG; // 0x48
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPJDIFCCML__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAPJDIFCCML_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPJDIFCCML_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAPJDIFCCML_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
