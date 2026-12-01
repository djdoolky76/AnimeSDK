#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define EPOGGLDCPEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16132B20)
#define EPOGGLDCPEA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16132A20)
#define EPOGGLDCPEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161327E0)
#define EPOGGLDCPEA__CTOR_OFFSET UNITYSDK_OFFSET(0x16132B10)

inline static constexpr unsigned int EPOGGLDCPEA_TypeDefinitionIndex = 56119;

class EPOGGLDCPEA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::EBCLJGKEICM* DDBJIADBLJK; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::EBCLJGKEICM* KBJDKMGABLM; // 0x38
	::UnityEngine::RectTransform* BKHDGPBCCOL; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x50
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x60
	::MoleMole::NotificationBadgeEx* AEHEMCOFLCN; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPOGGLDCPEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPOGGLDCPEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPOGGLDCPEA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPOGGLDCPEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
