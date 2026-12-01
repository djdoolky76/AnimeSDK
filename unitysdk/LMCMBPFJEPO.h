#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }

#define LMCMBPFJEPO_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x1AFCDE40)
#define LMCMBPFJEPO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1AFCDBC0)
#define LMCMBPFJEPO_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1AFCDEA0)
#define LMCMBPFJEPO_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x1AFCDCC0)
#define LMCMBPFJEPO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFCDC10)
#define LMCMBPFJEPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCDDB0)

inline static constexpr unsigned int LMCMBPFJEPO_TypeDefinitionIndex = 85542;

class LMCMBPFJEPO
{
public:
	::System::Action_1<::Foundation::ViewObject::ViewObjectHandle>* POAPPLCPLNB; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMCMBPFJEPO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCMBPFJEPO__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCMBPFJEPO_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LMCMBPFJEPO_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LMCMBPFJEPO_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCMBPFJEPO_PKBFKEOLKMJ_OFFSET))(this);
	}
};
