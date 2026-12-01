#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentCustomEvent.h"

class HJHDHIOGGAI;
namespace System { class EventArgs; }

#define DPGNGECHELK_CBHAKAAOAAO_OFFSET UNITYSDK_OFFSET(0x19A2A1C0)
#define DPGNGECHELK_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x19A2A1D0)
#define DPGNGECHELK_ONEVENT_OFFSET UNITYSDK_OFFSET(0x19A29AF0)
#define DPGNGECHELK_RECEIVECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x19A29E70)
#define DPGNGECHELK__CTOR_OFFSET UNITYSDK_OFFSET(0x19A29950)

inline static constexpr unsigned int DPGNGECHELK_TypeDefinitionIndex = 53585;

class DPGNGECHELK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGNGECHELK__CTOR_OFFSET))(this);
	}

	::System::Void OnEvent(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DPGNGECHELK_ONEVENT_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void ReceiveCustomEvent(::Foundation::ViewObject::EViewObjectComponentCustomEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DPGNGECHELK_RECEIVECUSTOMEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void CBHAKAAOAAO(::Foundation::ViewObject::EViewObjectComponentCustomEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DPGNGECHELK_CBHAKAAOAAO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DPGNGECHELK_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}
};
