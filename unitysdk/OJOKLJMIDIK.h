#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MNAAEEIBKEJ;
namespace MoleMole { class MonoSteer; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define OJOKLJMIDIK_BBEEOJBMAAJ_1_OFFSET UNITYSDK_OFFSET(0x1D859460)
#define OJOKLJMIDIK_BBEEOJBMAAJ_OFFSET UNITYSDK_OFFSET(0x1D858C10)
#define OJOKLJMIDIK_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1D858720)
#define OJOKLJMIDIK_GEOLDEBIABB_OFFSET UNITYSDK_OFFSET(0x1D859390)
#define OJOKLJMIDIK_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1D858900)
#define OJOKLJMIDIK_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1D8591F0)
#define OJOKLJMIDIK_MCLDGDKDMIE_OFFSET UNITYSDK_OFFSET(0x1D859AD0)
#define OJOKLJMIDIK_NCCDBOECCAJ_OFFSET UNITYSDK_OFFSET(0x1D859B50)
#define OJOKLJMIDIK_PIGHPMADANA_OFFSET UNITYSDK_OFFSET(0x1D858990)
#define OJOKLJMIDIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8588B0)

inline static constexpr unsigned int OJOKLJMIDIK_TypeDefinitionIndex = 72324;

class OJOKLJMIDIK : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJOKLJMIDIK__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OJOKLJMIDIK_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OJOKLJMIDIK_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PIGHPMADANA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OJOKLJMIDIK_PIGHPMADANA_OFFSET))(this, GKLLGGAELNG);
	}

	static ::UnityEngine::Vector3 BBEEOJBMAAJ(::MNAAEEIBKEJ* LDMBIMJOKPI, ::System::Int32 CHHLNPHMICL)
	{
		return ((::UnityEngine::Vector3(*)(::MNAAEEIBKEJ*, ::System::Int32))((::PBYTE)hIl2Cpp + OJOKLJMIDIK_BBEEOJBMAAJ_OFFSET))(LDMBIMJOKPI, CHHLNPHMICL);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OJOKLJMIDIK_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void GEOLDEBIABB(::MNAAEEIBKEJ* LDMBIMJOKPI, ::MoleMole::MonoSteer* LDFPDMLMACN)
	{
		return ((::System::Void(*)(::MNAAEEIBKEJ*, ::MoleMole::MonoSteer*))((::PBYTE)hIl2Cpp + OJOKLJMIDIK_GEOLDEBIABB_OFFSET))(LDMBIMJOKPI, LDFPDMLMACN);
	}

	static ::UnityEngine::Vector3 BBEEOJBMAAJ_1(::MNAAEEIBKEJ* LDMBIMJOKPI, ::System::Int32& PBMAHLAMOGI)
	{
		return ((::UnityEngine::Vector3(*)(::MNAAEEIBKEJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + OJOKLJMIDIK_BBEEOJBMAAJ_1_OFFSET))(LDMBIMJOKPI, PBMAHLAMOGI);
	}

	static ::System::Boolean MCLDGDKDMIE(::MNAAEEIBKEJ* LDMBIMJOKPI)
	{
		return ((::System::Boolean(*)(::MNAAEEIBKEJ*))((::PBYTE)hIl2Cpp + OJOKLJMIDIK_MCLDGDKDMIE_OFFSET))(LDMBIMJOKPI);
	}

	static ::System::Void NCCDBOECCAJ(::MNAAEEIBKEJ* LDMBIMJOKPI)
	{
		return ((::System::Void(*)(::MNAAEEIBKEJ*))((::PBYTE)hIl2Cpp + OJOKLJMIDIK_NCCDBOECCAJ_OFFSET))(LDMBIMJOKPI);
	}
};
