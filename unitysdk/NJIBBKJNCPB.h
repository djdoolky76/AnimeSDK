#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentCustomEvent.h"

namespace System { class EventArgs; }
namespace System { class String; }

#define NJIBBKJNCPB_CBHAKAAOAAO_OFFSET UNITYSDK_OFFSET(0x17025CC0)
#define NJIBBKJNCPB_CEBBPGOMLAN_OFFSET UNITYSDK_OFFSET(0x170251F0)
#define NJIBBKJNCPB_KJPAPKCHOIE_OFFSET UNITYSDK_OFFSET(0x17025970)
#define NJIBBKJNCPB_LMACOIOLAJF_OFFSET UNITYSDK_OFFSET(0x17025620)
#define NJIBBKJNCPB_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x17025CB0)
#define NJIBBKJNCPB_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17024EC0)
#define NJIBBKJNCPB_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x17024E80)
#define NJIBBKJNCPB_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x17025CD0)
#define NJIBBKJNCPB_RECEIVECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x170255A0)
#define NJIBBKJNCPB__CTOR_OFFSET UNITYSDK_OFFSET(0x17025920)

inline static constexpr unsigned int NJIBBKJNCPB_TypeDefinitionIndex = 75514;

class NJIBBKJNCPB
{
public:
	::System::String* PBMGDLKHDGC; // 0x28
	::System::Boolean OEIDODMECAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIBBKJNCPB__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIBBKJNCPB_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIBBKJNCPB_ONDISABLE_OFFSET))(this);
	}

	::System::Void ReceiveCustomEvent(::Foundation::ViewObject::EViewObjectComponentCustomEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NJIBBKJNCPB_RECEIVECUSTOMEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void CEBBPGOMLAN(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NJIBBKJNCPB_CEBBPGOMLAN_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void LMACOIOLAJF(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NJIBBKJNCPB_LMACOIOLAJF_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void KJPAPKCHOIE(::System::Boolean DDACEBHJIGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NJIBBKJNCPB_KJPAPKCHOIE_OFFSET))(this, DDACEBHJIGP);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIBBKJNCPB_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void CBHAKAAOAAO(::Foundation::ViewObject::EViewObjectComponentCustomEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NJIBBKJNCPB_CBHAKAAOAAO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIBBKJNCPB_PKBFKEOLKMJ_OFFSET))(this);
	}
};
