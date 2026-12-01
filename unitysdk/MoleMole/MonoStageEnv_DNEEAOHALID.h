#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoEntityModelModifier; }
namespace MoleMole { class MonoSpawnMonsterConfig; }

#define MOLEMOLE_MONOSTAGEENV_DNEEAOHALID__CTOR_OFFSET UNITYSDK_OFFSET(0x164B85B0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoStageEnv_DNEEAOHALID_TypeDefinitionIndex = 45951;

	class MonoStageEnv_DNEEAOHALID : public ::System::Object
	{
	public:
		::MoleMole::MonoEntityModelModifier* ANIFDNAGLNB; // 0x10
		::MoleMole::MonoSpawnMonsterConfig* JINFMDFDPKN; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTAGEENV_DNEEAOHALID__CTOR_OFFSET))(this);
		}
	};
}
