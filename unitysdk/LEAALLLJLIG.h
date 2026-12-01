#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/BCHOLDOPJHK.h"
#include "unitysdk/MoleMole/Config/BuddyBehaviourType.h"
#include "unitysdk/MoleMole/Config/BuddyTeamType.h"

class BBGBBECMGGA;
namespace MoleMole::Battle { class AnimatorParamControl; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEAALLLJLIG_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x13F2ED30)
#define LEAALLLJLIG_CIGOECNDLIK_OFFSET UNITYSDK_OFFSET(0x13F2EB60)
#define LEAALLLJLIG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x13F2ECA0)
#define LEAALLLJLIG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13F2E820)
#define LEAALLLJLIG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13F2EBC0)
#define LEAALLLJLIG_NPCFKNJBNOC_OFFSET UNITYSDK_OFFSET(0x13F2EC40)
#define LEAALLLJLIG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13F2E280)
#define LEAALLLJLIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F2E870)
#define LEAALLLJLIG__CTOR_OFFSET UNITYSDK_OFFSET(0x13F2E8F0)

inline static constexpr unsigned int LEAALLLJLIG_TypeDefinitionIndex = 59563;

class LEAALLLJLIG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x9D; // 0x0
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BuddyTeamType, ::System::Collections::Generic::HashSet_1<::System::String*>*>* BHMOCNNPMMI; // 0x48
	::System::Collections::Generic::Dictionary_2<::BCHOLDOPJHK, ::MoleMole::Config::BuddyBehaviourType>* OEEDABDBKCG; // 0x50
	::MoleMole::Battle::AnimatorParamControl* KGJGEEELONK; // 0x58
	::System::Collections::Generic::Dictionary_2<::BCHOLDOPJHK, ::System::Collections::Generic::List_1<::MoleMole::Config::BuddyBehaviourType>*>* FPJBGLPJHIM; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* DFFKJGDJJEK; // 0x68
	::System::Action_2<::BCHOLDOPJHK, ::MoleMole::Config::BuddyBehaviourType>* MFEMCDBBGKI; // 0x70
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* AMACPIMPHMJ; // 0x78
	::System::Action_2<::BCHOLDOPJHK, ::System::Boolean>* DACINBMAIBL; // 0x80
	::System::Collections::Generic::Dictionary_2<::BCHOLDOPJHK, ::System::Boolean>* KCPOKDLEMAC; // 0x88
	::MoleMole::Config::ConfigPosRot* BAJDEKCNPKC; // 0x90
	::BBGBBECMGGA* JEFKIFKFKAL; // 0x98
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* BBFOHEAAMNK; // 0xA0
	::MoleMole::Battle::AnimatorParamControl* NGAPEGEALII; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* KDINILFKPGM; // 0xB0
	::System::Collections::Generic::Dictionary_2<::BCHOLDOPJHK, ::System::Boolean>* EAPNFHICJEF; // 0xB8
	::System::Boolean NDDANKLPGHB; // 0xC0
	::System::Boolean KMBHHDBFDAJ; // 0xC1
	::System::Boolean HKMFCOFCIGH; // 0xC2
	::System::Boolean GAKOEDONNAG; // 0xC3
	::System::Int32 EBGGLJFGDNG; // 0xC4
	::System::Int32 ADMKFLADIOG; // 0xC8
	::System::Boolean ALGPLJDPGLK; // 0xCC
	::System::Boolean CBLKIBOAALL; // 0xCD
	::System::Boolean KFBOGPAONEA; // 0xCE
	::System::Boolean ADPJNLDKODG; // 0xCF
	::System::Single OLNPOCEGOME; // 0xD0
	::System::Single BLECHHHOEBF; // 0xD4

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEAALLLJLIG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAALLLJLIG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAALLLJLIG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAALLLJLIG_GETCLASSID_OFFSET))(this);
	}

	::System::Single CIGOECNDLIK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAALLLJLIG_CIGOECNDLIK_OFFSET))(this);
	}

	static ::LEAALLLJLIG* GNKOMIEMKDG()
	{
		return ((::LEAALLLJLIG*(*)())((::PBYTE)hIl2Cpp + LEAALLLJLIG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Single NPCFKNJBNOC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAALLLJLIG_NPCFKNJBNOC_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAALLLJLIG_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEAALLLJLIG_CBKLEJCBEGL_OFFSET))(this);
	}
};
