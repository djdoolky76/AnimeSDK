#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGEMCLCDHPE_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x166C1390)
#define IGEMCLCDHPE_IAAILKAHLFO_OFFSET UNITYSDK_OFFSET(0x166C0AA0)
#define IGEMCLCDHPE_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x166C0E80)
#define IGEMCLCDHPE_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x166C1320)
#define IGEMCLCDHPE_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x166C1380)
#define IGEMCLCDHPE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x166C0A50)
#define IGEMCLCDHPE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x166C09E0)
#define IGEMCLCDHPE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x166C0C30)
#define IGEMCLCDHPE_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x166C13A0)
#define IGEMCLCDHPE_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x166C0DB0)
#define IGEMCLCDHPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x166C0C80)
#define IGEMCLCDHPE__CTOR_OFFSET UNITYSDK_OFFSET(0x166C12E0)

inline static constexpr unsigned int IGEMCLCDHPE_TypeDefinitionIndex = 61439;

class IGEMCLCDHPE
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JAKLILPNMCO; // 0x28
	::System::Collections::Generic::HashSet_1<::System::String*>* EFIOPAKHIDM; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGEMCLCDHPE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCLCDHPE__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCLCDHPE_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCLCDHPE_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCLCDHPE_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IGEMCLCDHPE_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IGEMCLCDHPE_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCLCDHPE_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void IAAILKAHLFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCLCDHPE_IAAILKAHLFO_OFFSET))(this);
	}

	::System::Void JAOHJCHNKDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCLCDHPE_JAOHJCHNKDE_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCLCDHPE_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGEMCLCDHPE_PKBFKEOLKMJ_OFFSET))(this);
	}
};
