#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/PopulationPoolRef.h"
#include "unitysdk/System/Object.h"

namespace NPCCrowd::AI { class NPCPoolConfig; }

#define MOLEMOLE_MONONPCINDICATOR_BFIAIFNJDMJ_KLNGFAKEKNG_OFFSET UNITYSDK_OFFSET(0x14805690)
#define MOLEMOLE_MONONPCINDICATOR_BFIAIFNJDMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14805470)

namespace MoleMole
{
	inline static constexpr unsigned int MonoNPCIndicator_BFIAIFNJDMJ_TypeDefinitionIndex = 59406;

	class MonoNPCIndicator_BFIAIFNJDMJ : public ::System::Object
	{
	public:
		::NPCCrowd::AI::PopulationPoolRef GJBOPEFFEAH; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_BFIAIFNJDMJ__CTOR_OFFSET))(this);
		}

		::System::Boolean KLNGFAKEKNG(::NPCCrowd::AI::NPCPoolConfig* LIAKPCCGNHN)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::NPCPoolConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_BFIAIFNJDMJ_KLNGFAKEKNG_OFFSET))(this, LIAKPCCGNHN);
		}
	};
}
