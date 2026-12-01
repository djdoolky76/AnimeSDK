#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMEBONICBKO.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MOIGCPINPFP_CIHGFFEMFKH_OFFSET UNITYSDK_OFFSET(0x1568F2B0)
#define MOIGCPINPFP_EAGILLHHGMJ_OFFSET UNITYSDK_OFFSET(0x1568F160)
#define MOIGCPINPFP_HCLCMOGFHEJ_OFFSET UNITYSDK_OFFSET(0x1568F1D0)
#define MOIGCPINPFP_JKNNPAANJKK_OFFSET UNITYSDK_OFFSET(0x1568F170)
#define MOIGCPINPFP_JKPCCEBFCAJ_OFFSET UNITYSDK_OFFSET(0x1568F2C0)
#define MOIGCPINPFP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1568F100)
#define MOIGCPINPFP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1568F180)
#define MOIGCPINPFP_PEICHBOPOKP_OFFSET UNITYSDK_OFFSET(0x1568F150)
#define MOIGCPINPFP_PKCDJOGKLIO_OFFSET UNITYSDK_OFFSET(0x1568F270)
#define MOIGCPINPFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1568F0F0)

inline static constexpr unsigned int MOIGCPINPFP_TypeDefinitionIndex = 78353;

class MOIGCPINPFP : public ::System::Object
{
public:
	::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* AEADKCANMIP; // 0x10
	::UnityEngine::Timeline::INapNotifyData* ALOJNMGCDDN; // 0x18
	::System::Double NAHMIHGLHDL; // 0x20
	::System::Double HCPLBKENEPE; // 0x28
	::IMEBONICBKO _IJCBEIDBPID_k__BackingField; // 0x30
	::System::Boolean FALEFIAEEFD; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIGCPINPFP__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Object* CCPFNEJPEPE, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* BBGGOMKCKHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>*))((::PBYTE)hIl2Cpp + MOIGCPINPFP_KBMCCJFGBFI_OFFSET))(this, CCPFNEJPEPE, BBGGOMKCKHH);
	}

	::IMEBONICBKO PEICHBOPOKP()
	{
		return ((::IMEBONICBKO(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIGCPINPFP_PEICHBOPOKP_OFFSET))(this);
	}

	::System::Double EAGILLHHGMJ()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIGCPINPFP_EAGILLHHGMJ_OFFSET))(this);
	}

	::System::Double JKNNPAANJKK()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIGCPINPFP_JKNNPAANJKK_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIGCPINPFP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void HCLCMOGFHEJ(::UnityEngine::Timeline::INapNotifyData* PHHDCIKMJBO, ::IMEBONICBKO DIMCJELKMII, ::System::Double GELPIODODCB, ::System::Double LBBMOIFKKAG, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* BBGGOMKCKHH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::INapNotifyData*, ::IMEBONICBKO, ::System::Double, ::System::Double, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>*))((::PBYTE)hIl2Cpp + MOIGCPINPFP_HCLCMOGFHEJ_OFFSET))(this, PHHDCIKMJBO, DIMCJELKMII, GELPIODODCB, LBBMOIFKKAG, BBGGOMKCKHH);
	}

	::System::Void PKCDJOGKLIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIGCPINPFP_PKCDJOGKLIO_OFFSET))(this);
	}

	::System::Void CIHGFFEMFKH(::IMEBONICBKO HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IMEBONICBKO))((::PBYTE)hIl2Cpp + MOIGCPINPFP_CIHGFFEMFKH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JKPCCEBFCAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOIGCPINPFP_JKPCCEBFCAJ_OFFSET))(this);
	}
};
