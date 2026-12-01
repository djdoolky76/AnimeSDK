#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"

class NPMDJLIFFLE;
class PiplineManager;
namespace System { class EventArgs; }
namespace System { class String; }

#define AMGFANAKMDH_GAHCLOJMCNP_OFFSET UNITYSDK_OFFSET(0x18DA5890)
#define AMGFANAKMDH_IAAILKAHLFO_OFFSET UNITYSDK_OFFSET(0x18DA50F0)
#define AMGFANAKMDH_IILPDAKKIAA_OFFSET UNITYSDK_OFFSET(0x18DA5950)
#define AMGFANAKMDH_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x18DA54F0)
#define AMGFANAKMDH_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x18DA58F0)
#define AMGFANAKMDH_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x18DA5880)
#define AMGFANAKMDH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x18DA50A0)
#define AMGFANAKMDH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x18DA52A0)
#define AMGFANAKMDH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x18DA5A10)
#define AMGFANAKMDH_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x18DA5420)
#define AMGFANAKMDH__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DA52F0)
#define AMGFANAKMDH__CTOR_OFFSET UNITYSDK_OFFSET(0x18DA5840)

inline static constexpr unsigned int AMGFANAKMDH_TypeDefinitionIndex = 77394;

class AMGFANAKMDH
{
public:
	::PiplineManager* NDKMPPGLOAJ; // 0x28
	::System::String* MFKCNBAJLKE; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMGFANAKMDH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGFANAKMDH__CTOR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGFANAKMDH_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGFANAKMDH_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AMGFANAKMDH_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGFANAKMDH_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void GAHCLOJMCNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGFANAKMDH_GAHCLOJMCNP_OFFSET))(this);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + AMGFANAKMDH_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void IILPDAKKIAA(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::String* OJLHOOFGBAJ)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::System::String*))((::PBYTE)hIl2Cpp + AMGFANAKMDH_IILPDAKKIAA_OFFSET))(this, OFBIHBJCLGD, OJLHOOFGBAJ);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGFANAKMDH_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void JAOHJCHNKDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGFANAKMDH_JAOHJCHNKDE_OFFSET))(this);
	}

	::System::Void IAAILKAHLFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGFANAKMDH_IAAILKAHLFO_OFFSET))(this);
	}
};
