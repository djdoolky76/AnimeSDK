#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LNMMOGBGGCJ.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"

class NIKBLNEMPII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PGMHFOFPNIN_1;

#define BMLMIHNGJHI_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x14221C60)
#define BMLMIHNGJHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14221AD0)
#define BMLMIHNGJHI_FAPABBJBLJK_OFFSET UNITYSDK_OFFSET(0x14221D10)
#define BMLMIHNGJHI_FEEDNMIOOAB_OFFSET UNITYSDK_OFFSET(0x14221CF0)
#define BMLMIHNGJHI_HHFNKCHFEDN_OFFSET UNITYSDK_OFFSET(0x14221C10)
#define BMLMIHNGJHI_LEBGCHDCIFG_OFFSET UNITYSDK_OFFSET(0x14221D20)
#define BMLMIHNGJHI_LKDJFNMOMCJ_OFFSET UNITYSDK_OFFSET(0x14221D00)
#define BMLMIHNGJHI_NACKEFJCHLB_OFFSET UNITYSDK_OFFSET(0x14221FA0)
#define BMLMIHNGJHI_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x14221D30)
#define BMLMIHNGJHI_NMAFJFMHJFH_OFFSET UNITYSDK_OFFSET(0x14221D40)
#define BMLMIHNGJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x142217E0)

inline static constexpr unsigned int BMLMIHNGJHI_TypeDefinitionIndex = 44002;

class BMLMIHNGJHI : public ::System::Object
{
public:
	::System::String* FEHMLPCIDGA; // 0x10
	::System::Collections::Generic::List_1<::Foundation::ViewObject::GroupMemberIdentifier>* KIKOGEGPNPN; // 0x18
	::PGMHFOFPNIN_1<::System::Boolean>* NJLPFAHAFDJ; // 0x20
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x28
	::System::Int32 _EHGEJLLEMHO_k__BackingField; // 0x30
	::System::Int32 _PBPHLDAHJPP_k__BackingField; // 0x34
	::System::UInt32 PMPGJJEKHJI; // 0x38
	::System::Int32 _OEGPPIKPHDB_k__BackingField; // 0x3C

	::System::Void _ctor(::LNMMOGBGGCJ PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::LNMMOGBGGCJ))((::PBYTE)hIl2Cpp + BMLMIHNGJHI__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLMIHNGJHI_DISPOSE_OFFSET))(this);
	}

	::System::UInt64 HHFNKCHFEDN()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLMIHNGJHI_HHFNKCHFEDN_OFFSET))(this);
	}

	::System::Void AFLDMKGDCAN(::LNMMOGBGGCJ PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::LNMMOGBGGCJ))((::PBYTE)hIl2Cpp + BMLMIHNGJHI_AFLDMKGDCAN_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void FEEDNMIOOAB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMLMIHNGJHI_FEEDNMIOOAB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LKDJFNMOMCJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMLMIHNGJHI_LKDJFNMOMCJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FAPABBJBLJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLMIHNGJHI_FAPABBJBLJK_OFFSET))(this);
	}

	::System::Void LEBGCHDCIFG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMLMIHNGJHI_LEBGCHDCIFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLMIHNGJHI_NEJBIFPNGHM_OFFSET))(this);
	}

	::MoleMole::Config::SceneConfigRuntimeDataArea NMAFJFMHJFH()
	{
		return ((::MoleMole::Config::SceneConfigRuntimeDataArea(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLMIHNGJHI_NMAFJFMHJFH_OFFSET))(this);
	}

	::System::Int32 NACKEFJCHLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLMIHNGJHI_NACKEFJCHLB_OFFSET))(this);
	}
};
