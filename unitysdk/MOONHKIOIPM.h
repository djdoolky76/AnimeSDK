#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define MOONHKIOIPM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12785FF0)
#define MOONHKIOIPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12785F60)
#define MOONHKIOIPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12785E10)
#define MOONHKIOIPM__CTOR_OFFSET UNITYSDK_OFFSET(0x12785FE0)

inline static constexpr unsigned int MOONHKIOIPM_TypeDefinitionIndex = 97158;

class MOONHKIOIPM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FBPHMFJDNAA; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* CMLJAACBCIP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOONHKIOIPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOONHKIOIPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOONHKIOIPM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOONHKIOIPM_OOMHGIGLFKE_OFFSET))(this);
	}
};
