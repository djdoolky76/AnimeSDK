#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKCAENHCFNP.h"
#include "unitysdk/System/Object.h"

class AHPHGJCLHDJ;
class BGHCMBHFKNO;
class CNCEDJHGFGO;
class EEDKBBELBEL;
class JMNMIPBAEJO;
namespace MoleMole { class MonoConfigurableCollider; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace UnityEngine { class Transform; }

#define MEEJNLJMKDC_DAADNFKOGFK_OFFSET UNITYSDK_OFFSET(0x15F50D00)
#define MEEJNLJMKDC_IGMJJLDIBIH_OFFSET UNITYSDK_OFFSET(0x15F515E0)
#define MEEJNLJMKDC_KPHBGHGPBON_OFFSET UNITYSDK_OFFSET(0x15F52180)
#define MEEJNLJMKDC_PHHHMBCGKCK_OFFSET UNITYSDK_OFFSET(0x15F51250)

inline static constexpr unsigned int MEEJNLJMKDC_TypeDefinitionIndex = 79958;

class MEEJNLJMKDC : public ::System::Object
{
public:
	static ::MoleMole::MonoConfigurableCollider* DAADNFKOGFK(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::EEDKBBELBEL* FEDKEGKPIPC, ::AHPHGJCLHDJ* HBJOMBHDEDL, ::UnityEngine::Transform* IHLDAGIKMKN, ::NKCAENHCFNP IJCCJKFBAPO)
	{
		return ((::MoleMole::MonoConfigurableCollider*(*)(::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::AHPHGJCLHDJ*, ::UnityEngine::Transform*, ::NKCAENHCFNP))((::PBYTE)hIl2Cpp + MEEJNLJMKDC_DAADNFKOGFK_OFFSET))(FJMKJNLDGLJ, FEDKEGKPIPC, HBJOMBHDEDL, IHLDAGIKMKN, IJCCJKFBAPO);
	}

	static ::JMNMIPBAEJO* PHHHMBCGKCK(::BGHCMBHFKNO* CGOKOAJNIND, ::CNCEDJHGFGO* PCILHCKFPJO, ::MoleMole::Config::ConfigPosRot* PDLGMAFEJED)
	{
		return ((::JMNMIPBAEJO*(*)(::BGHCMBHFKNO*, ::CNCEDJHGFGO*, ::MoleMole::Config::ConfigPosRot*))((::PBYTE)hIl2Cpp + MEEJNLJMKDC_PHHHMBCGKCK_OFFSET))(CGOKOAJNIND, PCILHCKFPJO, PDLGMAFEJED);
	}

	static ::System::Void IGMJJLDIBIH(::BGHCMBHFKNO* CGOKOAJNIND)
	{
		return ((::System::Void(*)(::BGHCMBHFKNO*))((::PBYTE)hIl2Cpp + MEEJNLJMKDC_IGMJJLDIBIH_OFFSET))(CGOKOAJNIND);
	}

	static ::System::Void KPHBGHGPBON(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MEEJNLJMKDC_KPHBGHGPBON_OFFSET))(HJCGMCBJIIM);
	}
};
