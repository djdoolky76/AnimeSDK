#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DPFCNMBKMMA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D2D010)
#define DPFCNMBKMMA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D2CF40)
#define DPFCNMBKMMA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D2CCC0)
#define DPFCNMBKMMA__CTOR_OFFSET UNITYSDK_OFFSET(0x16D2D000)

inline static constexpr unsigned int DPFCNMBKMMA_TypeDefinitionIndex = 72294;

class DPFCNMBKMMA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* FPPMAJFCILA; // 0x18
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x20
	::UnityEngine::Transform* IBBMHIKDLOG; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::Transform* HKIMJGNCEIB; // 0x38
	::UnityEngine::RectTransform* GJOBCMMLGDP; // 0x40
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x48
	::FBHGBBPGIDE* AOEICBHKAPI; // 0x50
	::UnityEngine::RectTransform* MILHJJPJKFB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x60
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x68
	::UnityEngine::Transform* DINDPAJHBMC; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFCNMBKMMA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPFCNMBKMMA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPFCNMBKMMA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFCNMBKMMA_OOMHGIGLFKE_OFFSET))(this);
	}
};
