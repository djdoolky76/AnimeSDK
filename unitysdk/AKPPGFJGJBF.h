#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLEJKINOPKB.h"
#include "unitysdk/PLFHJLOFIFH.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Object; }

#define AKPPGFJGJBF_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14C48280)
#define AKPPGFJGJBF_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x14C481F0)
#define AKPPGFJGJBF_FFBBCANONIO_OFFSET UNITYSDK_OFFSET(0x14C47F90)
#define AKPPGFJGJBF_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x14C47F50)
#define AKPPGFJGJBF_GOEKNPHOKLA_OFFSET UNITYSDK_OFFSET(0x14C48160)
#define AKPPGFJGJBF_HCKLHLIBJMN_OFFSET UNITYSDK_OFFSET(0x14C47EC0)
#define AKPPGFJGJBF_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x14C48080)
#define AKPPGFJGJBF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14C48110)
#define AKPPGFJGJBF_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x14C47D90)
#define AKPPGFJGJBF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14C47FE0)
#define AKPPGFJGJBF__CTOR_OFFSET UNITYSDK_OFFSET(0x14C48070)

inline static constexpr unsigned int AKPPGFJGJBF_TypeDefinitionIndex = 68454;

class AKPPGFJGJBF : public ::PLFHJLOFIFH
{
public:
	::System::Action_2<::System::String*, ::System::Action_1<::UnityEngine::Object*>*>* COHNJBDDNPK; // 0x10
	::System::String* DKOOLHGGPNP; // 0x18
	::System::Action_1<::UnityEngine::Object*>* EBEPPEBDPGJ; // 0x20
	::System::Boolean JPHOHPOBAHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPGFJGJBF__CTOR_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPGFJGJBF_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPGFJGJBF_FHFNAEGIFJL_OFFSET))(this);
	}

	::LLEJKINOPKB FFBBCANONIO()
	{
		return ((::LLEJKINOPKB(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPGFJGJBF_FFBBCANONIO_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPGFJGJBF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void HCKLHLIBJMN(::UnityEngine::Object* HJOFMOMMPIH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + AKPPGFJGJBF_HCKLHLIBJMN_OFFSET))(this, HJOFMOMMPIH);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPGFJGJBF_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::String* DKOOLHGGPNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKPPGFJGJBF_KBMCCJFGBFI_OFFSET))(this, DKOOLHGGPNP);
	}

	::LLEJKINOPKB GOEKNPHOKLA()
	{
		return ((::LLEJKINOPKB(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPGFJGJBF_GOEKNPHOKLA_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPGFJGJBF_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPPGFJGJBF_DDIGBPNLHBD_OFFSET))(this);
	}
};
