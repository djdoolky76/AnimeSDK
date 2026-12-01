#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LNDKCDOKBNJ;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIOngoingTipsWidgetController; }
namespace System { class EventArgs; }
namespace UnityEngine { class Transform; }

#define MOLCJBCJCPL_CAHFJDPAENK_OFFSET UNITYSDK_OFFSET(0x12784BB0)
#define MOLCJBCJCPL_EAEGAPOPHJK_OFFSET UNITYSDK_OFFSET(0x12784D50)
#define MOLCJBCJCPL_EAOINBNFDJI_OFFSET UNITYSDK_OFFSET(0x12784EC0)
#define MOLCJBCJCPL_GET_CANPLAYONGOINGCHATIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x12784D00)
#define MOLCJBCJCPL_GET_ONGOINGCHATPLAYER_OFFSET UNITYSDK_OFFSET(0x12784BA0)
#define MOLCJBCJCPL_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x12785000)
#define MOLCJBCJCPL_JEFNEEBONCF_OFFSET UNITYSDK_OFFSET(0x12784F70)
#define MOLCJBCJCPL__CTOR_OFFSET UNITYSDK_OFFSET(0x12784EB0)

inline static constexpr unsigned int MOLCJBCJCPL_TypeDefinitionIndex = 96047;

class MOLCJBCJCPL : public ::System::Object
{
public:
	::MoleMole::UIBaseController* BAPAPPNFGGF; // 0x10
	::LNDKCDOKBNJ* OLJHOEHBGBK; // 0x18
	::UnityEngine::Transform* OEDFBIJGOGH; // 0x20
	::System::Boolean NLHJPJFBJAH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLCJBCJCPL__CTOR_OFFSET))(this);
	}

	::LNDKCDOKBNJ* get_OngoingChatPlayer()
	{
		return ((::LNDKCDOKBNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLCJBCJCPL_GET_ONGOINGCHATPLAYER_OFFSET))(this);
	}

	::System::Boolean get_CanPlayOngoingChatImmediately()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLCJBCJCPL_GET_CANPLAYONGOINGCHATIMMEDIATELY_OFFSET))(this);
	}

	static ::System::Boolean EAEGAPOPHJK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLCJBCJCPL_EAEGAPOPHJK_OFFSET))();
	}

	::MoleMole::UIOngoingTipsWidgetController* EAOINBNFDJI()
	{
		return ((::MoleMole::UIOngoingTipsWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLCJBCJCPL_EAOINBNFDJI_OFFSET))(this);
	}

	::LNDKCDOKBNJ* CAHFJDPAENK()
	{
		return ((::LNDKCDOKBNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLCJBCJCPL_CAHFJDPAENK_OFFSET))(this);
	}

	::System::Void JEFNEEBONCF(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLCJBCJCPL_JEFNEEBONCF_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void ILENMDENOMI(::MoleMole::UIBaseController* IHLDAGIKMKN, ::UnityEngine::Transform* LHNLILAFGFK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLCJBCJCPL_ILENMDENOMI_OFFSET))(this, IHLDAGIKMKN, LHNLILAFGFK);
	}
};
