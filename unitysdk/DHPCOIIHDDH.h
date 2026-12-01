#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKKEIGCFOJN.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace MoleMole { class EntitySpawnSubsystem_EntitySpawnRequest; }

#define DHPCOIIHDDH_GGKKIHMMNKG_OFFSET UNITYSDK_OFFSET(0x7A3FA0)
#define DHPCOIIHDDH_KCMAMALMCLA_OFFSET UNITYSDK_OFFSET(0x7A3FC0)
#define DHPCOIIHDDH_KIIHANOBHEL_OFFSET UNITYSDK_OFFSET(0x674F50)
#define DHPCOIIHDDH_MDGEAPIIHMM_OFFSET UNITYSDK_OFFSET(0x7A3FD0)
#define DHPCOIIHDDH_NFIKCGHGHLN_OFFSET UNITYSDK_OFFSET(0x405B90)
#define DHPCOIIHDDH__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int DHPCOIIHDDH_TypeDefinitionIndex = 66662;

struct alignas(8) DHPCOIIHDDH
{
	::MoleMole::EntitySpawnSubsystem_EntitySpawnRequest* EDJECBOCAAA; // 0x10
	::System::Boolean _DAOJGGBOPNG_k__BackingField; // 0x18

	::System::Void _ctor(::MoleMole::EntitySpawnSubsystem_EntitySpawnRequest* BKEJKCDFKHE, ::System::Boolean HOMABDDCMJA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntitySpawnSubsystem_EntitySpawnRequest*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHPCOIIHDDH__CTOR_OFFSET))(this, BKEJKCDFKHE, HOMABDDCMJA);
	}

	::System::Void KIIHANOBHEL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHPCOIIHDDH_KIIHANOBHEL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean GGKKIHMMNKG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPCOIIHDDH_GGKKIHMMNKG_OFFSET))(this);
	}

	::System::Void KCMAMALMCLA(::JKKEIGCFOJN LCADOFDDBIM)
	{
		return ((::System::Void(*)(::PVOID, ::JKKEIGCFOJN))((::PBYTE)hIl2Cpp + DHPCOIIHDDH_KCMAMALMCLA_OFFSET))(this, LCADOFDDBIM);
	}

	::System::Boolean NFIKCGHGHLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPCOIIHDDH_NFIKCGHGHLN_OFFSET))(this);
	}

	::MoleMole::EntityHandle MDGEAPIIHMM()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPCOIIHDDH_MDGEAPIIHMM_OFFSET))(this);
	}
};
