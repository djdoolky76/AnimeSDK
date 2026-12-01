#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/BCHOLDOPJHK.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/BuddyTeamType.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5> class Action_5; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define PDGKILNOGKP_ABHMJKHILHE_OFFSET UNITYSDK_OFFSET(0x14C879D0)
#define PDGKILNOGKP_ACLIMFMEEOE_OFFSET UNITYSDK_OFFSET(0x14C879F0)
#define PDGKILNOGKP_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x14C87960)
#define PDGKILNOGKP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14C878D0)
#define PDGKILNOGKP_GCECNNLOGGH_OFFSET UNITYSDK_OFFSET(0x14C879C0)
#define PDGKILNOGKP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x150623B0)
#define PDGKILNOGKP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14C87850)
#define PDGKILNOGKP_IMFDGPGMPPG_OFFSET UNITYSDK_OFFSET(0x14C87BA0)
#define PDGKILNOGKP_JNBILPGMECJ_OFFSET UNITYSDK_OFFSET(0x14C87CE0)
#define PDGKILNOGKP_KLFIFKANJLM_OFFSET UNITYSDK_OFFSET(0x14C879E0)
#define PDGKILNOGKP_OHAMLMNGMMA_OFFSET UNITYSDK_OFFSET(0x14C87A60)
#define PDGKILNOGKP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15062260)
#define PDGKILNOGKP_ONFIGHTER_PROPERTYVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x150622C0)
#define PDGKILNOGKP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15062400)
#define PDGKILNOGKP__CTOR_OFFSET UNITYSDK_OFFSET(0x14C87840)

inline static constexpr unsigned int PDGKILNOGKP_TypeDefinitionIndex = 79011;

class PDGKILNOGKP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xE; // 0x0
	::System::Action_3<::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*>* GFPMFKJJFIF; // 0x48
	::MoleMole::Battle::Entity* FAHBGOJBNHH; // 0x50
	::MoleMole::Battle::Entity* FNCDHIPGNMD; // 0x58
	::System::Action_5<::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double>* DOBCCKFFJJH; // 0x60
	::MoleMole::Config::BuddyTeamType NILPHPNPAMF; // 0x68
	::System::Boolean _BHNACCOLNMG_k__BackingField; // 0x6C
	::System::Boolean IOKOONPFMEO; // 0x6D
	::System::Boolean JHCBNEAPOFJ; // 0x6E
	::System::Byte _padding0[0x1];
	::BCHOLDOPJHK MKEEKGEHOAN; // 0x70
	::System::UInt32 OAOLNNMKIOH; // 0x74

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDGKILNOGKP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKILNOGKP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKILNOGKP_ONCLEAN_OFFSET))(this);
	}

	::System::Void OnFighter_PropertyValueChanged(::System::UInt32 LIEMLMEHPGI, ::MoleMole::Config::BaseProperty EDLHIBBHHIK, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + PDGKILNOGKP_ONFIGHTER_PROPERTYVALUECHANGED_OFFSET))(this, LIEMLMEHPGI, EDLHIBBHHIK, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKILNOGKP_GETCLASSID_OFFSET))(this);
	}

	static ::PDGKILNOGKP* GNKOMIEMKDG()
	{
		return ((::PDGKILNOGKP*(*)())((::PBYTE)hIl2Cpp + PDGKILNOGKP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKILNOGKP_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::BCHOLDOPJHK MKEEKGEHOAN, ::MoleMole::Config::BuddyTeamType NILPHPNPAMF, ::System::Boolean KNKPCIJOKCK)
	{
		return ((::System::Void(*)(::PVOID, ::BCHOLDOPJHK, ::MoleMole::Config::BuddyTeamType, ::System::Boolean))((::PBYTE)hIl2Cpp + PDGKILNOGKP_CBKLEJCBEGL_OFFSET))(this, MKEEKGEHOAN, NILPHPNPAMF, KNKPCIJOKCK);
	}

	::System::Boolean GCECNNLOGGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKILNOGKP_GCECNNLOGGH_OFFSET))(this);
	}

	::System::Boolean ABHMJKHILHE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKILNOGKP_ABHMJKHILHE_OFFSET))(this);
	}

	::System::Void KLFIFKANJLM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PDGKILNOGKP_KLFIFKANJLM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ACLIMFMEEOE(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PDGKILNOGKP_ACLIMFMEEOE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OHAMLMNGMMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKILNOGKP_OHAMLMNGMMA_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* IMFDGPGMPPG()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKILNOGKP_IMFDGPGMPPG_OFFSET))(this);
	}

	::System::Void JNBILPGMECJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDGKILNOGKP_JNBILPGMECJ_OFFSET))(this);
	}
};
