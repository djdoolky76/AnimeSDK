#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLEJKINOPKB.h"
#include "unitysdk/PLFHJLOFIFH.h"

namespace System { class Action; }
namespace UnityEngine { class CanvasGroup; }

#define FGOKPPLIKJD_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x16030610)
#define FGOKPPLIKJD_BACGNJPAOKB_OFFSET UNITYSDK_OFFSET(0x16030C60)
#define FGOKPPLIKJD_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x16030B40)
#define FGOKPPLIKJD_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x16030750)
#define FGOKPPLIKJD_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x16030BD0)
#define FGOKPPLIKJD_FFBBCANONIO_OFFSET UNITYSDK_OFFSET(0x160307A0)
#define FGOKPPLIKJD_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x16030710)
#define FGOKPPLIKJD_GOEKNPHOKLA_OFFSET UNITYSDK_OFFSET(0x16030AB0)
#define FGOKPPLIKJD_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x16030980)
#define FGOKPPLIKJD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x16030800)
#define FGOKPPLIKJD_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x160305C0)
#define FGOKPPLIKJD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x160306C0)
#define FGOKPPLIKJD_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x16030A10)
#define FGOKPPLIKJD__CTOR_OFFSET UNITYSDK_OFFSET(0x160307F0)

inline static constexpr unsigned int FGOKPPLIKJD_TypeDefinitionIndex = 92845;

class FGOKPPLIKJD : public ::PLFHJLOFIFH
{
public:
	::System::Action* LEENBPHDFOH; // 0x10
	::UnityEngine::CanvasGroup* CDOMKGIHNKN; // 0x18
	::System::Single JIFKLPMPILA; // 0x20
	::System::Single OGNBPNBDILF; // 0x24
	::System::Boolean LJCMNCLDIBP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD__CTOR_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_EDBCNNNPDBA_OFFSET))(this);
	}

	::LLEJKINOPKB FFBBCANONIO()
	{
		return ((::LLEJKINOPKB(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_FFBBCANONIO_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::CanvasGroup* KNDOGFADNHK, ::System::Single HNADDAHLIFJ, ::System::Action* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::CanvasGroup*, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_KBMCCJFGBFI_OFFSET))(this, KNDOGFADNHK, HNADDAHLIFJ, AJICOLNMHCO);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::LLEJKINOPKB GOEKNPHOKLA()
	{
		return ((::LLEJKINOPKB(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_GOEKNPHOKLA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void BACGNJPAOKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKPPLIKJD_BACGNJPAOKB_OFFSET))(this);
	}
};
