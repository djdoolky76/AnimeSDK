#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"

namespace System { class EventArgs; }

#define HPJCANIBFLH_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1601F880)
#define HPJCANIBFLH_GDMOPHBDIHK_OFFSET UNITYSDK_OFFSET(0x1601F700)
#define HPJCANIBFLH_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x1601F800)
#define HPJCANIBFLH_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1601F6F0)
#define HPJCANIBFLH_MINDCPBCJPP_OFFSET UNITYSDK_OFFSET(0x1601F860)
#define HPJCANIBFLH_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x1601F870)
#define HPJCANIBFLH_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1601EB00)
#define HPJCANIBFLH_ONDETACH_OFFSET UNITYSDK_OFFSET(0x1601F550)
#define HPJCANIBFLH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1601F2F0)
#define HPJCANIBFLH_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1601ECE0)
#define HPJCANIBFLH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1601F660)
#define HPJCANIBFLH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1601F7F0)
#define HPJCANIBFLH_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x1601F1C0)
#define HPJCANIBFLH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1601EA50)
#define HPJCANIBFLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1601F6B0)

inline static constexpr unsigned int HPJCANIBFLH_TypeDefinitionIndex = 83327;

class HPJCANIBFLH
{
public:
	::System::Int32 DOKNJJMNEEF; // 0x28
	::System::Int32 HBKOFEBEJGP; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPJCANIBFLH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH__CTOR_OFFSET))(this);
	}

	::System::Void OnAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH_ONAWAKE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH_ONENABLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HPJCANIBFLH_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH_ONDETACH_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH_ONRECYCLE_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void GDMOPHBDIHK(::System::Int32 FPLMBLAFNGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPJCANIBFLH_GDMOPHBDIHK_OFFSET))(this, FPLMBLAFNGC);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HPJCANIBFLH_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void MINDCPBCJPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH_MINDCPBCJPP_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCANIBFLH_ALNPHNFEABH_OFFSET))(this);
	}
};
