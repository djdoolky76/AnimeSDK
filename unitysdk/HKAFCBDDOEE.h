#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HKAFCBDDOEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173ED8A0)
#define HKAFCBDDOEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x173ED810)
#define HKAFCBDDOEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173ED6C0)
#define HKAFCBDDOEE__CTOR_OFFSET UNITYSDK_OFFSET(0x173ED890)

inline static constexpr unsigned int HKAFCBDDOEE_TypeDefinitionIndex = 96309;

class HKAFCBDDOEE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAFCBDDOEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKAFCBDDOEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAFCBDDOEE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKAFCBDDOEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
