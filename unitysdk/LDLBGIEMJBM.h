#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentCustomEvent.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"

namespace System { class EventArgs; }
namespace System { class String; }

#define LDLBGIEMJBM_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x183BDA60)
#define LDLBGIEMJBM_CBHAKAAOAAO_OFFSET UNITYSDK_OFFSET(0x183BDA80)
#define LDLBGIEMJBM_CEBBPGOMLAN_OFFSET UNITYSDK_OFFSET(0x183BD550)
#define LDLBGIEMJBM_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x183BDA90)
#define LDLBGIEMJBM_LMACOIOLAJF_OFFSET UNITYSDK_OFFSET(0x183BD900)
#define LDLBGIEMJBM_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x183BDA50)
#define LDLBGIEMJBM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x183BD4F0)
#define LDLBGIEMJBM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x183BD480)
#define LDLBGIEMJBM_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x183BD640)
#define LDLBGIEMJBM_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x183BDA70)
#define LDLBGIEMJBM_RECEIVECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x183BD880)
#define LDLBGIEMJBM_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x183BD740)
#define LDLBGIEMJBM__CCTOR_OFFSET UNITYSDK_OFFSET(0x183BD690)
#define LDLBGIEMJBM__CTOR_OFFSET UNITYSDK_OFFSET(0x183BDA00)

inline static constexpr unsigned int LDLBGIEMJBM_TypeDefinitionIndex = 71851;

class LDLBGIEMJBM
{
public:
	::System::String* LLHCILBOOCD; // 0x28
	::System::Boolean OEIDODMECAG; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDLBGIEMJBM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBGIEMJBM__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void ReceiveCustomEvent(::Foundation::ViewObject::EViewObjectComponentCustomEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_RECEIVECUSTOMEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void CEBBPGOMLAN(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_CEBBPGOMLAN_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void LMACOIOLAJF(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_LMACOIOLAJF_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void CBHAKAAOAAO(::Foundation::ViewObject::EViewObjectComponentCustomEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_CBHAKAAOAAO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LDLBGIEMJBM_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
