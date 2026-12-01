#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHPCOIIHDDH.h"
#include "unitysdk/FIIAHEAPNFE.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"
#include "unitysdk/HOGMFLIBMLK.h"
#include "unitysdk/JKKEIGCFOJN.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class HJHDHIOGGAI;
class MMOPEGONCLP;
namespace Foundation::ViewObject { class ITraitSyncEntityCreator; }
namespace System { class EventArgs; }
namespace System::Threading { class CancellationTokenSource; }

#define IHPIAEEIKIC_AECLIJIHOHG_OFFSET UNITYSDK_OFFSET(0x1A13E440)
#define IHPIAEEIKIC_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1A13E1F0)
#define IHPIAEEIKIC_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x1A13DBE0)
#define IHPIAEEIKIC_DFPFLPGCFAN_OFFSET UNITYSDK_OFFSET(0x1A13C260)
#define IHPIAEEIKIC_DJKKPNMFNBH_OFFSET UNITYSDK_OFFSET(0x1A13D760)
#define IHPIAEEIKIC_DKNNJJLNIHN_OFFSET UNITYSDK_OFFSET(0x1A13CE30)
#define IHPIAEEIKIC_DPFLFAFIGHB_OFFSET UNITYSDK_OFFSET(0x1A13E200)
#define IHPIAEEIKIC_FHPKKCKBHIL_OFFSET UNITYSDK_OFFSET(0x1A13DB20)
#define IHPIAEEIKIC_GNNLGDPGKFM_OFFSET UNITYSDK_OFFSET(0x1A13DBF0)
#define IHPIAEEIKIC_HANKGELBEOI_OFFSET UNITYSDK_OFFSET(0x1A13D2C0)
#define IHPIAEEIKIC_IALBMEIHIML_OFFSET UNITYSDK_OFFSET(0x1A13C8A0)
#define IHPIAEEIKIC_IEPEOBGGEGG_OFFSET UNITYSDK_OFFSET(0x1A13E1C0)
#define IHPIAEEIKIC_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x1A13DB30)
#define IHPIAEEIKIC_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1A13E1B0)
#define IHPIAEEIKIC_NAFOPGKKPDC_OFFSET UNITYSDK_OFFSET(0x1A13DB90)
#define IHPIAEEIKIC_OGJKGHPEHMC_OFFSET UNITYSDK_OFFSET(0x1A13E1E0)
#define IHPIAEEIKIC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1A13D270)
#define IHPIAEEIKIC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1A13C0B0)
#define IHPIAEEIKIC_ONEVENT_OFFSET UNITYSDK_OFFSET(0x1A13D690)
#define IHPIAEEIKIC_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1A13BFB0)
#define IHPIAEEIKIC_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1A13E1D0)
#define IHPIAEEIKIC_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x1A13C7D0)
#define IHPIAEEIKIC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A13BE70)
#define IHPIAEEIKIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A13DAE0)

inline static constexpr unsigned int IHPIAEEIKIC_TypeDefinitionIndex = 70000;

class IHPIAEEIKIC
{
public:
	::MMOPEGONCLP* NHPALHIMELN; // 0x28
	::MoleMole::EntityHandle GLOKBHBFPLB; // 0x30
	::Foundation::ViewObject::ITraitSyncEntityCreator* GIMBJKEDEEK; // 0x40
	::DHPCOIIHDDH OEPNLHAABMB; // 0x48
	::System::Threading::CancellationTokenSource* MADFDJMKKOF; // 0x58
	::MoleMole::Config::EntityType _FOBOJELABCK_k__BackingField; // 0x60
	::System::Int32 CJJJBKCENLE; // 0x64
	::System::Boolean JCMOBGJIJFM; // 0x68
	::System::Boolean POKBKEKEMON; // 0x69
	::System::Boolean BBOKONIDFAB; // 0x6A
	::System::Boolean OKIGPKKHJEF; // 0x6B
	::FIIAHEAPNFE _FFEFHIPAIOI_k__BackingField; // 0x6C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHPIAEEIKIC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_ONENABLE_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnEvent(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_ONEVENT_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void IALBMEIHIML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_IALBMEIHIML_OFFSET))(this);
	}

	::FIIAHEAPNFE FHPKKCKBHIL()
	{
		return ((::FIIAHEAPNFE(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_FHPKKCKBHIL_OFFSET))(this);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void NAFOPGKKPDC(::Foundation::ViewObject::ITraitSyncEntityCreator* JDMOGLACMKK)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ITraitSyncEntityCreator*))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_NAFOPGKKPDC_OFFSET))(this, JDMOGLACMKK);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DKNNJJLNIHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_DKNNJJLNIHN_OFFSET))(this);
	}

	::System::Void GNNLGDPGKFM(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_GNNLGDPGKFM_OFFSET))(this, BKPCDAMPGJF);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void DJKKPNMFNBH(::System::UInt32 PLFHJGJKELH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_DJKKPNMFNBH_OFFSET))(this, PLFHJGJKELH);
	}

	::MoleMole::Config::EntityType IEPEOBGGEGG()
	{
		return ((::MoleMole::Config::EntityType(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_IEPEOBGGEGG_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void OGJKGHPEHMC(::FIIAHEAPNFE HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FIIAHEAPNFE))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_OGJKGHPEHMC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void HANKGELBEOI(::JKKEIGCFOJN LCADOFDDBIM)
	{
		return ((::System::Void(*)(::PVOID, ::JKKEIGCFOJN))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_HANKGELBEOI_OFFSET))(this, LCADOFDDBIM);
	}

	::System::Void AECLIJIHOHG(::MoleMole::Config::EntityType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_AECLIJIHOHG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DPFLFAFIGHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_DPFLFAFIGHB_OFFSET))(this);
	}

	::System::Void DFPFLPGCFAN(::HOGMFLIBMLK NCCPIABDICG)
	{
		return ((::System::Void(*)(::PVOID, ::HOGMFLIBMLK))((::PBYTE)hIl2Cpp + IHPIAEEIKIC_DFPFLPGCFAN_OFFSET))(this, NCCPIABDICG);
	}
};
