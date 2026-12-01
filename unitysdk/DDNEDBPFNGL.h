#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DDNEDBPFNGL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1705AEF0)
#define DDNEDBPFNGL_HOIBBBDDICM_OFFSET UNITYSDK_OFFSET(0x1705ACF0)
#define DDNEDBPFNGL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1705AE40)
#define DDNEDBPFNGL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1705AAC0)
#define DDNEDBPFNGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1705AEE0)

inline static constexpr unsigned int DDNEDBPFNGL_TypeDefinitionIndex = 44904;

class DDNEDBPFNGL : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* KEFCCOMOEIE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NLGGDHAJAPA; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CEGBDONEFHO; // 0x28
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x30
	::EBCLJGKEICM* CDCBIDEPPBK; // 0x38
	::UnityEngine::RectTransform* DONNCJADOCO; // 0x40
	::MonoUITableScrollV2* IFAOGCFJJHB; // 0x48
	::EBCLJGKEICM* FDGOBFDJGIH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNEDBPFNGL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDNEDBPFNGL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNEDBPFNGL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDNEDBPFNGL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* HOIBBBDDICM(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDNEDBPFNGL_HOIBBBDDICM_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
