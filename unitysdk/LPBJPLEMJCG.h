#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentFeatureEvent.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class BFAELJJHGPK;
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPBJPLEMJCG_BFODKNMCLEJ_OFFSET UNITYSDK_OFFSET(0x12E70660)
#define LPBJPLEMJCG_CEBNOOIKLCI_OFFSET UNITYSDK_OFFSET(0x12E70890)
#define LPBJPLEMJCG_ENOGKFPMHDJ_OFFSET UNITYSDK_OFFSET(0x12E708A0)
#define LPBJPLEMJCG_FPOBECODDHH_OFFSET UNITYSDK_OFFSET(0x12E70640)
#define LPBJPLEMJCG_JHNINNCFEEN_OFFSET UNITYSDK_OFFSET(0x12E70800)
#define LPBJPLEMJCG_JLFEPEKDPDN_OFFSET UNITYSDK_OFFSET(0x12E707A0)
#define LPBJPLEMJCG_LFKJAPJDPMJ_OFFSET UNITYSDK_OFFSET(0x12E708B0)
#define LPBJPLEMJCG_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x12E708C0)
#define LPBJPLEMJCG_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x12E705B0)
#define LPBJPLEMJCG_PHNPNCEBHLJ_OFFSET UNITYSDK_OFFSET(0x12E70390)
#define LPBJPLEMJCG_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x12E70650)
#define LPBJPLEMJCG_RECEIVEFEATUREEVENT_OFFSET UNITYSDK_OFFSET(0x12E70290)
#define LPBJPLEMJCG__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E701E0)
#define LPBJPLEMJCG__CTOR_OFFSET UNITYSDK_OFFSET(0x12E70600)

inline static constexpr unsigned int LPBJPLEMJCG_TypeDefinitionIndex = 68081;

class LPBJPLEMJCG
{
public:
	::System::Collections::Generic::List_1<::System::String*>* _FPMDFLALCLJ_k__BackingField; // 0x28
	::System::Boolean _FMJOGFDPMPF_k__BackingField; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPBJPLEMJCG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBJPLEMJCG__CTOR_OFFSET))(this);
	}

	::System::Void ReceiveFeatureEvent(::Foundation::ViewObject::EViewObjectComponentFeatureEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_RECEIVEFEATUREEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_ONRECYCLE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* FPOBECODDHH()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_FPOBECODDHH_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Boolean BFODKNMCLEJ(::MoleMole::EntityHandle& GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_BFODKNMCLEJ_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void PHNPNCEBHLJ(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_PHNPNCEBHLJ_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void JLFEPEKDPDN(::Foundation::ViewObject::EViewObjectComponentFeatureEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentFeatureEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_JLFEPEKDPDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void JHNINNCFEEN(::System::Boolean HODHJJEFNBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_JHNINNCFEEN_OFFSET))(this, HODHJJEFNBP);
	}

	::System::Void CEBNOOIKLCI(::System::Collections::Generic::List_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_CEBNOOIKLCI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ENOGKFPMHDJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_ENOGKFPMHDJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LFKJAPJDPMJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_LFKJAPJDPMJ_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::BFAELJJHGPK* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BFAELJJHGPK*))((::PBYTE)hIl2Cpp + LPBJPLEMJCG_OJJJGFLLELB_OFFSET))(this, HCKFGMGHFLF);
	}
};
