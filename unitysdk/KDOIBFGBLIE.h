#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"

namespace System { class EventArgs; }
namespace System { class String; }

#define KDOIBFGBLIE_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x10B88F90)
#define KDOIBFGBLIE_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x10B88F00)
#define KDOIBFGBLIE_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x10B88F60)
#define KDOIBFGBLIE_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x10B88F80)
#define KDOIBFGBLIE_ONDETACH_OFFSET UNITYSDK_OFFSET(0x10B88C00)
#define KDOIBFGBLIE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x10B88C80)
#define KDOIBFGBLIE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x10B88C40)
#define KDOIBFGBLIE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x10B88E70)
#define KDOIBFGBLIE_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x10B88F70)
#define KDOIBFGBLIE_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x10B889C0)
#define KDOIBFGBLIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x10B88910)
#define KDOIBFGBLIE__CTOR_OFFSET UNITYSDK_OFFSET(0x10B88EC0)

inline static constexpr unsigned int KDOIBFGBLIE_TypeDefinitionIndex = 91494;

class KDOIBFGBLIE
{
public:
	::System::String* ANJJBOFEJKF; // 0x28
	::System::Boolean GCCGNLDBKIE; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 PLNALIIMDOH; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDOIBFGBLIE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOIBFGBLIE__CTOR_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KDOIBFGBLIE_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOIBFGBLIE_ONDETACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOIBFGBLIE_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOIBFGBLIE_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOIBFGBLIE_ONRECYCLE_OFFSET))(this);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + KDOIBFGBLIE_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOIBFGBLIE_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOIBFGBLIE_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOIBFGBLIE_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDOIBFGBLIE_ALNPHNFEABH_OFFSET))(this);
	}
};
