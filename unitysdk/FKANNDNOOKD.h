#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define FKANNDNOOKD_CKFDEDPHKAF_OFFSET UNITYSDK_OFFSET(0x18E9AFD0)
#define FKANNDNOOKD_DNLLAAJFGDB_OFFSET UNITYSDK_OFFSET(0x18E9ADD0)
#define FKANNDNOOKD_ENJCIADCHJH_OFFSET UNITYSDK_OFFSET(0x18E9AA00)
#define FKANNDNOOKD_GAGPCAAJFEH_OFFSET UNITYSDK_OFFSET(0x18E9B170)
#define FKANNDNOOKD_HFJMOEEMIHL_OFFSET UNITYSDK_OFFSET(0x18E99F40)
#define FKANNDNOOKD_OJCOJILLGPM_OFFSET UNITYSDK_OFFSET(0x18E9AE80)
#define FKANNDNOOKD_PBACCEDFPHE_OFFSET UNITYSDK_OFFSET(0x18E9A7B0)

inline static constexpr unsigned int FKANNDNOOKD_TypeDefinitionIndex = 54583;

class FKANNDNOOKD : public ::System::Object
{
public:
	static ::System::Boolean HFJMOEEMIHL(::System::Boolean AIFNCOFNIEP)
	{
		return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + FKANNDNOOKD_HFJMOEEMIHL_OFFSET))(AIFNCOFNIEP);
	}

	static ::MoleMole::Battle::Entity* ENJCIADCHJH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::MoleMole::Battle::Entity*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FKANNDNOOKD_ENJCIADCHJH_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Single DNLLAAJFGDB(::MoleMole::Battle::Entity* HCBIAHEAKNM, ::MoleMole::Battle::Entity* NAJBPPKHPEP)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FKANNDNOOKD_DNLLAAJFGDB_OFFSET))(HCBIAHEAKNM, NAJBPPKHPEP);
	}

	static ::System::Double OJCOJILLGPM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Double(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FKANNDNOOKD_OJCOJILLGPM_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void PBACCEDFPHE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single KGMJECIEFMD)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FKANNDNOOKD_PBACCEDFPHE_OFFSET))(GKLLGGAELNG, FAMHCMKDHNF, KGMJECIEFMD);
	}

	static ::System::Void CKFDEDPHKAF(::System::Single MBKKGOHIBNJ, ::System::Single ODKDMMPAKFC, ::System::Single JGGCDEIGBEF, ::System::Action* BKLFOEAEBJL)
	{
		return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + FKANNDNOOKD_CKFDEDPHKAF_OFFSET))(MBKKGOHIBNJ, ODKDMMPAKFC, JGGCDEIGBEF, BKLFOEAEBJL);
	}

	static ::System::Void GAGPCAAJFEH(::System::Single MBKKGOHIBNJ, ::System::Single ODKDMMPAKFC, ::System::Single JGGCDEIGBEF, ::System::Action_1<::System::Boolean>* KCNBAANIDGJ, ::System::Action* BKLFOEAEBJL)
	{
		return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Action_1<::System::Boolean>*, ::System::Action*))((::PBYTE)hIl2Cpp + FKANNDNOOKD_GAGPCAAJFEH_OFFSET))(MBKKGOHIBNJ, ODKDMMPAKFC, JGGCDEIGBEF, KCNBAANIDGJ, BKLFOEAEBJL);
	}
};
