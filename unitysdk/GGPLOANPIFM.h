#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDLMJLILEMM.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System { class EventArgs; }

#define GGPLOANPIFM_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x17C904E0)
#define GGPLOANPIFM_HMOEJOFBOLF_OFFSET UNITYSDK_OFFSET(0x17C90100)
#define GGPLOANPIFM_HOJKJBAECKG_OFFSET UNITYSDK_OFFSET(0x17C90470)
#define GGPLOANPIFM_IGDKIFJAGLM_OFFSET UNITYSDK_OFFSET(0x17C8FC40)
#define GGPLOANPIFM_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x17C90480)
#define GGPLOANPIFM_LBBHEDJEEAN_OFFSET UNITYSDK_OFFSET(0x17C903A0)
#define GGPLOANPIFM_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x17C900F0)
#define GGPLOANPIFM_MIAMBCNMAJA_OFFSET UNITYSDK_OFFSET(0x17C8FF00)
#define GGPLOANPIFM_NLKFPFGOAEL_OFFSET UNITYSDK_OFFSET(0x17C90460)
#define GGPLOANPIFM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17C8FD60)
#define GGPLOANPIFM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17C8FAB0)
#define GGPLOANPIFM_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x17C8FFB0)
#define GGPLOANPIFM_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x17C90450)
#define GGPLOANPIFM_PKLKELPPDFE_OFFSET UNITYSDK_OFFSET(0x17C901F0)
#define GGPLOANPIFM_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x17C90000)
#define GGPLOANPIFM__CCTOR_OFFSET UNITYSDK_OFFSET(0x17C8FA00)
#define GGPLOANPIFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C900B0)

inline static constexpr unsigned int GGPLOANPIFM_TypeDefinitionIndex = 85681;

class GGPLOANPIFM
{
public:
	// static const ::System::String* OLAMCNDLFDE; // 0x0
	::System::Boolean PHINJAJDLCB; // 0x28
	::System::Boolean _GLMBDBKDCFN_k__BackingField; // 0x29
	::System::Boolean FGMPGCHCDPP; // 0x2A
	::System::Byte _padding0[0x1];
	::System::UInt32 POCLPCHGHLG; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGPLOANPIFM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLOANPIFM__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLOANPIFM_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLOANPIFM_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLOANPIFM_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + GGPLOANPIFM_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLOANPIFM_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void HMOEJOFBOLF(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + GGPLOANPIFM_HMOEJOFBOLF_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void LBBHEDJEEAN(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GGPLOANPIFM_LBBHEDJEEAN_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLOANPIFM_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MIAMBCNMAJA(::FDLMJLILEMM PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::FDLMJLILEMM))((::PBYTE)hIl2Cpp + GGPLOANPIFM_MIAMBCNMAJA_OFFSET))(this, PHMDHAPANBN);
	}

	::System::Boolean NLKFPFGOAEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLOANPIFM_NLKFPFGOAEL_OFFSET))(this);
	}

	::System::Void HOJKJBAECKG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GGPLOANPIFM_HOJKJBAECKG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + GGPLOANPIFM_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLOANPIFM_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Boolean PKLKELPPDFE(::MoleMole::EntityHandle& GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + GGPLOANPIFM_PKLKELPPDFE_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void IGDKIFJAGLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPLOANPIFM_IGDKIFJAGLM_OFFSET))(this);
	}
};
