#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLEJKINOPKB.h"
#include "unitysdk/PLFHJLOFIFH.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }

#define MJFEJOMPHID_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x159C6360)
#define MJFEJOMPHID_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x159C68F0)
#define MJFEJOMPHID_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x159C6A20)
#define MJFEJOMPHID_FFBBCANONIO_OFFSET UNITYSDK_OFFSET(0x159C66F0)
#define MJFEJOMPHID_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x159C6590)
#define MJFEJOMPHID_GOEKNPHOKLA_OFFSET UNITYSDK_OFFSET(0x159C6860)
#define MJFEJOMPHID_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x159C6B00)
#define MJFEJOMPHID_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x159C6AB0)
#define MJFEJOMPHID_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x159C6120)
#define MJFEJOMPHID_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x159C65D0)
#define MJFEJOMPHID_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x159C6980)
#define MJFEJOMPHID_PPCPGFPHOIH_OFFSET UNITYSDK_OFFSET(0x159C6B90)
#define MJFEJOMPHID__CTOR_OFFSET UNITYSDK_OFFSET(0x159C6740)

inline static constexpr unsigned int MJFEJOMPHID_TypeDefinitionIndex = 88283;

class MJFEJOMPHID : public ::PLFHJLOFIFH
{
public:
	::System::Collections::Generic::List_1<::System::String*>* EMFOBADKKBG; // 0x10
	::UnityEngine::Animation* HJHOFCOIEGG; // 0x18
	::System::Collections::Generic::List_1<::System::Single>* GILLBKOLBPH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Action*>* CADACECBIKA; // 0x28
	::System::Boolean LJCMNCLDIBP; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 BDDKJPMJAHO; // 0x34
	::System::Single JCNPBHNNIJB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFEJOMPHID__CTOR_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFEJOMPHID_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MJFEJOMPHID_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFEJOMPHID_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFEJOMPHID_MJPNJNDNLIE_OFFSET))(this);
	}

	::LLEJKINOPKB FFBBCANONIO()
	{
		return ((::LLEJKINOPKB(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFEJOMPHID_FFBBCANONIO_OFFSET))(this);
	}

	::LLEJKINOPKB GOEKNPHOKLA()
	{
		return ((::LLEJKINOPKB(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFEJOMPHID_GOEKNPHOKLA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFEJOMPHID_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MJFEJOMPHID_MKGPILMNMEJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFEJOMPHID_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::Animation* DJIKCNHOJJC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + MJFEJOMPHID_KBMCCJFGBFI_OFFSET))(this, DJIKCNHOJJC);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFEJOMPHID_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void PPCPGFPHOIH(::System::String* BADEDJBLOIA, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + MJFEJOMPHID_PPCPGFPHOIH_OFFSET))(this, BADEDJBLOIA, FBOBPCBMJCP);
	}
};
