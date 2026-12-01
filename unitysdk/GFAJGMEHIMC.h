#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGKJHODEDBE.h"
#include "unitysdk/MoleMole/UI/FlowerShop/EFinishJudge.h"
#include "unitysdk/MoleMole/UI/FlowerShop/ESlotType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class FJCMNKOLNPB;
class JEIPDENLJFE;
class KNNCJLEMCJA;
class LMFCMMCLHCM;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Transform; }

#define GFAJGMEHIMC_BDGIBEDGEFJ_OFFSET UNITYSDK_OFFSET(0x17C80420)
#define GFAJGMEHIMC_BIMJINBACKC_OFFSET UNITYSDK_OFFSET(0x17C81280)
#define GFAJGMEHIMC_KPPPNJLLFGJ_OFFSET UNITYSDK_OFFSET(0x17C814D0)
#define GFAJGMEHIMC_LBFGDGDBAIP_OFFSET UNITYSDK_OFFSET(0x17C814E0)
#define GFAJGMEHIMC_LGBHOHPINDB_OFFSET UNITYSDK_OFFSET(0x17C81550)
#define GFAJGMEHIMC_NHHFCFIJGLH_OFFSET UNITYSDK_OFFSET(0x17C81430)
#define GFAJGMEHIMC__CTOR_OFFSET UNITYSDK_OFFSET(0x17C80090)

inline static constexpr unsigned int GFAJGMEHIMC_TypeDefinitionIndex = 86040;

class GFAJGMEHIMC : public ::KGKJHODEDBE
{
public:
	::MoleMole::EntityHandle DEJAMBOGKAK; // 0x50
	::JEIPDENLJFE* PDGKPKACGCE; // 0x60
	::System::Collections::Generic::Dictionary_2<::MoleMole::UI::FlowerShop::ESlotType, ::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x68

	::System::Void _ctor(::KNNCJLEMCJA* GJHOAKIACJO, ::LMFCMMCLHCM* CFMIJDHCKFN, ::UnityEngine::Transform* MJCCNDLAKLH)
	{
		return ((::System::Void(*)(::PVOID, ::KNNCJLEMCJA*, ::LMFCMMCLHCM*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + GFAJGMEHIMC__CTOR_OFFSET))(this, GJHOAKIACJO, CFMIJDHCKFN, MJCCNDLAKLH);
	}

	::System::Void BDGIBEDGEFJ(::MoleMole::UI::FlowerShop::ESlotType DLLJOJDADDJ, ::FJCMNKOLNPB* EIEALCPCANH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UI::FlowerShop::ESlotType, ::FJCMNKOLNPB*))((::PBYTE)hIl2Cpp + GFAJGMEHIMC_BDGIBEDGEFJ_OFFSET))(this, DLLJOJDADDJ, EIEALCPCANH);
	}

	::System::Void BIMJINBACKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAJGMEHIMC_BIMJINBACKC_OFFSET))(this);
	}

	::System::Void NHHFCFIJGLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAJGMEHIMC_NHHFCFIJGLH_OFFSET))(this);
	}

	::System::Void KPPPNJLLFGJ(::MoleMole::UI::FlowerShop::ESlotType JHCNJMPAMGC, ::FJCMNKOLNPB* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UI::FlowerShop::ESlotType, ::FJCMNKOLNPB*))((::PBYTE)hIl2Cpp + GFAJGMEHIMC_KPPPNJLLFGJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void LBFGDGDBAIP(::MoleMole::UI::FlowerShop::EFinishJudge GODOEGNBOIG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UI::FlowerShop::EFinishJudge))((::PBYTE)hIl2Cpp + GFAJGMEHIMC_LBFGDGDBAIP_OFFSET))(this, GODOEGNBOIG);
	}

	::System::Void LGBHOHPINDB(::MoleMole::UI::FlowerShop::ESlotType DLLJOJDADDJ, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UI::FlowerShop::ESlotType, ::System::Boolean))((::PBYTE)hIl2Cpp + GFAJGMEHIMC_LGBHOHPINDB_OFFSET))(this, DLLJOJDADDJ, GBKFBFNDLCL);
	}
};
