#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"

namespace System { class EventArgs; }

#define LIPDKGGFAOK_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x1681BF70)
#define LIPDKGGFAOK_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x1681BD80)
#define LIPDKGGFAOK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1681BCD0)
#define LIPDKGGFAOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1681BEE0)

inline static constexpr unsigned int LIPDKGGFAOK_TypeDefinitionIndex = 60262;

class LIPDKGGFAOK
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPDKGGFAOK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPDKGGFAOK__CTOR_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LIPDKGGFAOK_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LIPDKGGFAOK_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
