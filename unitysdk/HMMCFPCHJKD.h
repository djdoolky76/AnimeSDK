#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class PBAJACAAJIJ;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }

#define HMMCFPCHJKD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x16011C80)
#define HMMCFPCHJKD_EMCHEAMPMPA_OFFSET UNITYSDK_OFFSET(0x160120F0)
#define HMMCFPCHJKD_FBEJKIBOINO_OFFSET UNITYSDK_OFFSET(0x160123E0)
#define HMMCFPCHJKD_ICHNNGNKFKP_OFFSET UNITYSDK_OFFSET(0x16012190)
#define HMMCFPCHJKD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x16012060)
#define HMMCFPCHJKD_KOILGGFGHJF_OFFSET UNITYSDK_OFFSET(0x16013020)
#define HMMCFPCHJKD_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x16011FD0)
#define HMMCFPCHJKD_UPDATE_OFFSET UNITYSDK_OFFSET(0x16011E10)
#define HMMCFPCHJKD__CTOR_OFFSET UNITYSDK_OFFSET(0x16011F80)

inline static constexpr unsigned int HMMCFPCHJKD_TypeDefinitionIndex = 78186;

class HMMCFPCHJKD : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMCFPCHJKD__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HMMCFPCHJKD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMCFPCHJKD_UPDATE_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMMCFPCHJKD_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HMMCFPCHJKD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean EMCHEAMPMPA(::PBAJACAAJIJ* CMLKLHKNOKO, ::System::String* BLOCMAPODKD, ::System::String* LNENIBGOPCK)
	{
		return ((::System::Boolean(*)(::PBAJACAAJIJ*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HMMCFPCHJKD_EMCHEAMPMPA_OFFSET))(CMLKLHKNOKO, BLOCMAPODKD, LNENIBGOPCK);
	}

	static ::System::Void ICHNNGNKFKP(::PBAJACAAJIJ* CMLKLHKNOKO, ::System::String* BLOCMAPODKD, ::System::String* LNENIBGOPCK)
	{
		return ((::System::Void(*)(::PBAJACAAJIJ*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HMMCFPCHJKD_ICHNNGNKFKP_OFFSET))(CMLKLHKNOKO, BLOCMAPODKD, LNENIBGOPCK);
	}

	static ::System::Void FBEJKIBOINO(::System::Single JIFKLPMPILA, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HMMCFPCHJKD_FBEJKIBOINO_OFFSET))(JIFKLPMPILA, GKLLGGAELNG);
	}

	static ::System::Boolean KOILGGFGHJF(::PBAJACAAJIJ* CMLKLHKNOKO, ::System::String* BLOCMAPODKD, ::System::String* LNENIBGOPCK)
	{
		return ((::System::Boolean(*)(::PBAJACAAJIJ*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + HMMCFPCHJKD_KOILGGFGHJF_OFFSET))(CMLKLHKNOKO, BLOCMAPODKD, LNENIBGOPCK);
	}
};
