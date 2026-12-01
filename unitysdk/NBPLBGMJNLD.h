#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"

class HJHDHIOGGAI;
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBPLBGMJNLD_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x10D71630)
#define NBPLBGMJNLD_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x10D716B0)
#define NBPLBGMJNLD_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x10D71640)
#define NBPLBGMJNLD_FANAOFLCCBJ_OFFSET UNITYSDK_OFFSET(0x10D709D0)
#define NBPLBGMJNLD_IKHAMOJFNAK_OFFSET UNITYSDK_OFFSET(0x10D70230)
#define NBPLBGMJNLD_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x10D71650)
#define NBPLBGMJNLD_MANNBNNKDDD_OFFSET UNITYSDK_OFFSET(0x10D70F60)
#define NBPLBGMJNLD_MAPGJFCAKAF_OFFSET UNITYSDK_OFFSET(0x10D716C0)
#define NBPLBGMJNLD_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x10D71610)
#define NBPLBGMJNLD_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x10D71620)
#define NBPLBGMJNLD_ONATTACH_OFFSET UNITYSDK_OFFSET(0x10D70160)
#define NBPLBGMJNLD_ONDETACH_OFFSET UNITYSDK_OFFSET(0x10D701A0)
#define NBPLBGMJNLD_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x10D701E0)
#define NBPLBGMJNLD_ONENABLE_OFFSET UNITYSDK_OFFSET(0x10D70980)
#define NBPLBGMJNLD_ONEVENT_OFFSET UNITYSDK_OFFSET(0x10D713D0)
#define NBPLBGMJNLD_ONREADY_OFFSET UNITYSDK_OFFSET(0x10D70940)
#define NBPLBGMJNLD_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x10D708A0)
#define NBPLBGMJNLD_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x10D716D0)
#define NBPLBGMJNLD_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x10D71550)
#define NBPLBGMJNLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D71420)
#define NBPLBGMJNLD__CTOR_OFFSET UNITYSDK_OFFSET(0x10D700C0)

inline static constexpr unsigned int NBPLBGMJNLD_TypeDefinitionIndex = 68908;

class NBPLBGMJNLD
{
public:
	::System::String* NGFLAMENNGI; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* MFKCNBAJLKE; // 0x30
	::System::Collections::Generic::List_1<::System::Object*>* OLFMALELKLH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBPLBGMJNLD__CCTOR_OFFSET))();
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_ONATTACH_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_ONDETACH_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_ONREADY_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_ONENABLE_OFFSET))(this);
	}

	::System::Void OnEvent(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_ONEVENT_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void FANAOFLCCBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_FANAOFLCCBJ_OFFSET))(this);
	}

	::System::Void MANNBNNKDDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_MANNBNNKDDD_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void IKHAMOJFNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_IKHAMOJFNAK_OFFSET))(this);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Void MAPGJFCAKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_MAPGJFCAKAF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPLBGMJNLD_PKBFKEOLKMJ_OFFSET))(this);
	}
};
