#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentCustomEvent.h"

namespace System { class EventArgs; }

#define OMPHNGFCCBN_ABGIMEAGNIK_OFFSET UNITYSDK_OFFSET(0x15E277F0)
#define OMPHNGFCCBN_CBHAKAAOAAO_OFFSET UNITYSDK_OFFSET(0x15E27910)
#define OMPHNGFCCBN_CEBBPGOMLAN_OFFSET UNITYSDK_OFFSET(0x15E27450)
#define OMPHNGFCCBN_FMJBBPMJHGN_OFFSET UNITYSDK_OFFSET(0x15E27930)
#define OMPHNGFCCBN_LMACOIOLAJF_OFFSET UNITYSDK_OFFSET(0x15E27700)
#define OMPHNGFCCBN_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x15E27970)
#define OMPHNGFCCBN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x15E273F0)
#define OMPHNGFCCBN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x15E27640)
#define OMPHNGFCCBN_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15E27920)
#define OMPHNGFCCBN_RECEIVECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x15E27680)
#define OMPHNGFCCBN__CTOR_OFFSET UNITYSDK_OFFSET(0x15E277B0)

inline static constexpr unsigned int OMPHNGFCCBN_TypeDefinitionIndex = 69147;

class OMPHNGFCCBN
{
public:
	::System::Boolean OEIDODMECAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPHNGFCCBN__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPHNGFCCBN_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPHNGFCCBN_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ReceiveCustomEvent(::Foundation::ViewObject::EViewObjectComponentCustomEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OMPHNGFCCBN_RECEIVECUSTOMEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void LMACOIOLAJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPHNGFCCBN_LMACOIOLAJF_OFFSET))(this);
	}

	::System::Void CBHAKAAOAAO(::Foundation::ViewObject::EViewObjectComponentCustomEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OMPHNGFCCBN_CBHAKAAOAAO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPHNGFCCBN_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void CEBBPGOMLAN(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OMPHNGFCCBN_CEBBPGOMLAN_OFFSET))(this, HICIJLFGCNL);
	}

	static ::System::Void FMJBBPMJHGN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMPHNGFCCBN_FMJBBPMJHGN_OFFSET))();
	}

	static ::System::Void ABGIMEAGNIK(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OMPHNGFCCBN_ABGIMEAGNIK_OFFSET))(HFNJIODCBFM);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPHNGFCCBN_MBBEMCLONGF_OFFSET))(this);
	}
};
