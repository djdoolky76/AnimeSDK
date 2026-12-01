#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentCustomEvent.h"

namespace System { class EventArgs; }
namespace System { class String; }

#define MOFJGJDFFGE_CBHAKAAOAAO_OFFSET UNITYSDK_OFFSET(0x12784840)
#define MOFJGJDFFGE_EMKPNKICAFG_OFFSET UNITYSDK_OFFSET(0x12783CA0)
#define MOFJGJDFFGE_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x12784850)
#define MOFJGJDFFGE_NCGIHECPBLM_OFFSET UNITYSDK_OFFSET(0x127843A0)
#define MOFJGJDFFGE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x12783C50)
#define MOFJGJDFFGE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x12783BF0)
#define MOFJGJDFFGE_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x12784830)
#define MOFJGJDFFGE_RECEIVECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x127840F0)
#define MOFJGJDFFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x127847F0)

inline static constexpr unsigned int MOFJGJDFFGE_TypeDefinitionIndex = 76818;

class MOFJGJDFFGE
{
public:
	::System::String* BLPMKJEBGJI; // 0x28
	::System::String* CDMHMJKNLBO; // 0x30
	::System::String* KOHOBJEJLPO; // 0x38
	::System::Int32 LBAODINMNKK; // 0x40
	::System::Int32 LJBFOLAJHOJ; // 0x44
	::System::Int32 IPJDCPIGMJG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFJGJDFFGE__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFJGJDFFGE_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFJGJDFFGE_ONDISABLE_OFFSET))(this);
	}

	::System::Void ReceiveCustomEvent(::Foundation::ViewObject::EViewObjectComponentCustomEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOFJGJDFFGE_RECEIVECUSTOMEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFJGJDFFGE_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void NCGIHECPBLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFJGJDFFGE_NCGIHECPBLM_OFFSET))(this);
	}

	::System::Void CBHAKAAOAAO(::Foundation::ViewObject::EViewObjectComponentCustomEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOFJGJDFFGE_CBHAKAAOAAO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void EMKPNKICAFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFJGJDFFGE_EMKPNKICAFG_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOFJGJDFFGE_MBBEMCLONGF_OFFSET))(this);
	}
};
