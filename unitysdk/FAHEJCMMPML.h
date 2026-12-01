#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/FightModeType.h"

class BBGBBECMGGA;
namespace MoleMole { class MonoConfigurableCollider; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigSphereCollider; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define FAHEJCMMPML_APOGKDCAEMO_OFFSET UNITYSDK_OFFSET(0x19BB0E60)
#define FAHEJCMMPML_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x19BB0C50)
#define FAHEJCMMPML_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x19BB0B70)
#define FAHEJCMMPML_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x19BB0E70)
#define FAHEJCMMPML_LMAFNOBJNJO_OFFSET UNITYSDK_OFFSET(0x19BB0CE0)
#define FAHEJCMMPML_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x19BB09C0)
#define FAHEJCMMPML__CCTOR_OFFSET UNITYSDK_OFFSET(0x19BB0BC0)
#define FAHEJCMMPML__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB0C40)

inline static constexpr unsigned int FAHEJCMMPML_TypeDefinitionIndex = 76726;

class FAHEJCMMPML : public ::ABOAIIFNBEF
{
public:
	// static const ::MoleMole::Config::FightModeType HEBJEOBMPPB = 0x1; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x3A; // 0x0
	::System::Action_1<::UnityEngine::Collider*>* IEGJBHCKOPF; // 0x48
	::MoleMole::Config::ConfigSphereCollider* HMAOIMOBAFF; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* ILDAACPPLBE; // 0x58
	::BBGBBECMGGA* FPCLPFLLOLN; // 0x60
	::System::Action_1<::UnityEngine::Collider*>* ADJINIGMPHK; // 0x68
	::BBGBBECMGGA* KGMCPLHMAFP; // 0x70
	::System::Action* BOAKNICAGJH; // 0x78
	::MoleMole::MonoConfigurableCollider* HAKOLLLLOAF; // 0x80
	::System::Action* PINMEAJLDFK; // 0x88
	::BBGBBECMGGA* CGAELPJIOAP; // 0x90
	::System::Collections::Generic::HashSet_1<::System::UInt32>* PDENLEIPOGL; // 0x98
	::BBGBBECMGGA* IOHDFNLFNFG; // 0xA0
	::MoleMole::Config::FightModeType FJHKMACIGIG; // 0xA8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAHEJCMMPML__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHEJCMMPML__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHEJCMMPML_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHEJCMMPML_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHEJCMMPML_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void LMAFNOBJNJO(::MoleMole::Config::FightModeType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::FightModeType))((::PBYTE)hIl2Cpp + FAHEJCMMPML_LMAFNOBJNJO_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Config::FightModeType APOGKDCAEMO()
	{
		return ((::MoleMole::Config::FightModeType(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHEJCMMPML_APOGKDCAEMO_OFFSET))(this);
	}

	static ::FAHEJCMMPML* GNKOMIEMKDG()
	{
		return ((::FAHEJCMMPML*(*)())((::PBYTE)hIl2Cpp + FAHEJCMMPML_GNKOMIEMKDG_OFFSET))();
	}
};
