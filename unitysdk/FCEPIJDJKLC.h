#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System { class EventArgs; }

#define FCEPIJDJKLC_BAGDEBOPIFI_OFFSET UNITYSDK_OFFSET(0x1732DB10)
#define FCEPIJDJKLC_BFEGOHGDMPB_OFFSET UNITYSDK_OFFSET(0x1732D7E0)
#define FCEPIJDJKLC_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x1732DE90)
#define FCEPIJDJKLC_MAPGJFCAKAF_OFFSET UNITYSDK_OFFSET(0x1732DE70)
#define FCEPIJDJKLC_MINDCPBCJPP_OFFSET UNITYSDK_OFFSET(0x1732DE60)
#define FCEPIJDJKLC_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1732D5F0)
#define FCEPIJDJKLC_ONREADY_OFFSET UNITYSDK_OFFSET(0x1732DAC0)
#define FCEPIJDJKLC_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1732DDB0)
#define FCEPIJDJKLC_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1732DE80)
#define FCEPIJDJKLC_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x1732D720)
#define FCEPIJDJKLC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1732D540)
#define FCEPIJDJKLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1732DE20)

inline static constexpr unsigned int FCEPIJDJKLC_TypeDefinitionIndex = 83195;

class FCEPIJDJKLC
{
public:
	::UnityEngine::Vector3 MGDGKLGEJCB; // 0x28
	::UnityEngine::Vector3 BFABFDAFGKE; // 0x34
	::System::Int32 FLOJJNPNBAD; // 0x40
	::System::Boolean NACIGNAEKPD; // 0x44

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCEPIJDJKLC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEPIJDJKLC__CTOR_OFFSET))(this);
	}

	::System::Void OnAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEPIJDJKLC_ONAWAKE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FCEPIJDJKLC_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void OnReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEPIJDJKLC_ONREADY_OFFSET))(this);
	}

	::System::Boolean BAGDEBOPIFI(::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Quaternion& GPFCLIJHAMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + FCEPIJDJKLC_BAGDEBOPIFI_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEPIJDJKLC_ONRECYCLE_OFFSET))(this);
	}

	::System::Void MINDCPBCJPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEPIJDJKLC_MINDCPBCJPP_OFFSET))(this);
	}

	::System::Void MAPGJFCAKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEPIJDJKLC_MAPGJFCAKAF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEPIJDJKLC_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void BFEGOHGDMPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCEPIJDJKLC_BFEGOHGDMPB_OFFSET))(this);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FCEPIJDJKLC_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
