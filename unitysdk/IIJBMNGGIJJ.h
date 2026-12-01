#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BuddyOutlineCampType.h"
#include "unitysdk/MoleMole/Config/BuddyTeamType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IIJBMNGGIJJ_CALBENMEFMB.h"

class CHJCIAJMBJE;
class EEAHKDLLELC;
class NPMDJLIFFLE;
namespace MoleMole { class InLevelBuddyDataItem; }
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define IIJBMNGGIJJ_CGJNOJMHHPP_OFFSET UNITYSDK_OFFSET(0x19D16470)
#define IIJBMNGGIJJ_DCLHICEGIBD_OFFSET UNITYSDK_OFFSET(0x19D15E80)
#define IIJBMNGGIJJ_DJHLNCDFKLK_OFFSET UNITYSDK_OFFSET(0x19D15AD0)
#define IIJBMNGGIJJ_GOHFDIBBIMI_OFFSET UNITYSDK_OFFSET(0x19D15310)
#define IIJBMNGGIJJ_LCOICGAKCEN_OFFSET UNITYSDK_OFFSET(0x19D158B0)
#define IIJBMNGGIJJ_MKKLHDHFAAN_1_OFFSET UNITYSDK_OFFSET(0x19D15DC0)
#define IIJBMNGGIJJ_MKKLHDHFAAN_OFFSET UNITYSDK_OFFSET(0x19D14D30)

inline static constexpr unsigned int IIJBMNGGIJJ_TypeDefinitionIndex = 87125;

class IIJBMNGGIJJ : public ::System::Object
{
public:
	static ::System::Void MKKLHDHFAAN(::NPMDJLIFFLE* OFBIHBJCLGD, ::MoleMole::Config::BuddyOutlineCampType AHEHPLEONLF)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::MoleMole::Config::BuddyOutlineCampType))((::PBYTE)hIl2Cpp + IIJBMNGGIJJ_MKKLHDHFAAN_OFFSET))(OFBIHBJCLGD, AHEHPLEONLF);
	}

	static ::System::Void GOHFDIBBIMI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIJBMNGGIJJ_GOHFDIBBIMI_OFFSET))();
	}

	static ::System::Void LCOICGAKCEN(::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + IIJBMNGGIJJ_LCOICGAKCEN_OFFSET))(OFBIHBJCLGD);
	}

	static ::MoleMole::Config::BuddyOutlineCampType DJHLNCDFKLK(::IIJBMNGGIJJ_CALBENMEFMB& param_0)
	{
		return ((::MoleMole::Config::BuddyOutlineCampType(*)(::IIJBMNGGIJJ_CALBENMEFMB&))((::PBYTE)hIl2Cpp + IIJBMNGGIJJ_DJHLNCDFKLK_OFFSET))(param_0);
	}

	static ::System::Void MKKLHDHFAAN_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::BuddyOutlineCampType EPCPFKLMCAP)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::BuddyOutlineCampType))((::PBYTE)hIl2Cpp + IIJBMNGGIJJ_MKKLHDHFAAN_1_OFFSET))(GKLLGGAELNG, EPCPFKLMCAP);
	}

	static ::System::Void DCLHICEGIBD(::MoleMole::InLevelBuddyDataItem* JIHAHIOCLCC, ::System::Collections::Generic::IDictionary_2<::System::UInt32, ::System::Int32>* PDIFNMPOCBN)
	{
		return ((::System::Void(*)(::MoleMole::InLevelBuddyDataItem*, ::System::Collections::Generic::IDictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + IIJBMNGGIJJ_DCLHICEGIBD_OFFSET))(JIHAHIOCLCC, PDIFNMPOCBN);
	}

	static ::MoleMole::InLevelBuddyDataItem* CGJNOJMHHPP(::MoleMole::Config::BuddyTeamType NILPHPNPAMF, ::CHJCIAJMBJE* GANKOJLEFEM, ::EEAHKDLLELC* DNIHINLJCOO)
	{
		return ((::MoleMole::InLevelBuddyDataItem*(*)(::MoleMole::Config::BuddyTeamType, ::CHJCIAJMBJE*, ::EEAHKDLLELC*))((::PBYTE)hIl2Cpp + IIJBMNGGIJJ_CGJNOJMHHPP_OFFSET))(NILPHPNPAMF, GANKOJLEFEM, DNIHINLJCOO);
	}
};
