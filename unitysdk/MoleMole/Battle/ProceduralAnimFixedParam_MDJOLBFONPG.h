#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/ProceduralAnimFixedParam.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_BATTLE_PROCEDURALANIMFIXEDPARAM_MDJOLBFONPG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x142B2750)
#define MOLEMOLE_BATTLE_PROCEDURALANIMFIXEDPARAM_MDJOLBFONPG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x142B2760)
#define MOLEMOLE_BATTLE_PROCEDURALANIMFIXEDPARAM_MDJOLBFONPG_WRITE_OFFSET UNITYSDK_OFFSET(0x142B2B60)
#define MOLEMOLE_BATTLE_PROCEDURALANIMFIXEDPARAM_MDJOLBFONPG__CTOR_OFFSET UNITYSDK_OFFSET(0x142B2DB0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int ProceduralAnimFixedParam_MDJOLBFONPG_TypeDefinitionIndex = 53687;

	class ProceduralAnimFixedParam_MDJOLBFONPG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PROCEDURALANIMFIXEDPARAM_MDJOLBFONPG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PROCEDURALANIMFIXEDPARAM_MDJOLBFONPG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Battle::ProceduralAnimFixedParam& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimFixedParam&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PROCEDURALANIMFIXEDPARAM_MDJOLBFONPG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Battle::ProceduralAnimFixedParam& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimFixedParam&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PROCEDURALANIMFIXEDPARAM_MDJOLBFONPG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
