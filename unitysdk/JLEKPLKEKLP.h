#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentCustomEvent.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"

namespace System { class EventArgs; }

#define JLEKPLKEKLP_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1C928810)
#define JLEKPLKEKLP_CBHAKAAOAAO_OFFSET UNITYSDK_OFFSET(0x1C928890)
#define JLEKPLKEKLP_CEBBPGOMLAN_OFFSET UNITYSDK_OFFSET(0x1C9283F0)
#define JLEKPLKEKLP_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x1C928820)
#define JLEKPLKEKLP_LMACOIOLAJF_OFFSET UNITYSDK_OFFSET(0x1C9286B0)
#define JLEKPLKEKLP_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1C9288A0)
#define JLEKPLKEKLP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1C9283A0)
#define JLEKPLKEKLP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1C928330)
#define JLEKPLKEKLP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1C928480)
#define JLEKPLKEKLP_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1C928880)
#define JLEKPLKEKLP_RECEIVECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x1C928630)
#define JLEKPLKEKLP_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x1C928570)
#define JLEKPLKEKLP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C9284C0)
#define JLEKPLKEKLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9287D0)

inline static constexpr unsigned int JLEKPLKEKLP_TypeDefinitionIndex = 46500;

class JLEKPLKEKLP
{
public:
	::System::Boolean OEIDODMECAG; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLEKPLKEKLP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEKPLKEKLP__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void ReceiveCustomEvent(::Foundation::ViewObject::EViewObjectComponentCustomEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_RECEIVECUSTOMEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void LMACOIOLAJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_LMACOIOLAJF_OFFSET))(this);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void CEBBPGOMLAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_CEBBPGOMLAN_OFFSET))(this);
	}

	::System::Void CBHAKAAOAAO(::Foundation::ViewObject::EViewObjectComponentCustomEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_CBHAKAAOAAO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLEKPLKEKLP_MBBEMCLONGF_OFFSET))(this);
	}
};
