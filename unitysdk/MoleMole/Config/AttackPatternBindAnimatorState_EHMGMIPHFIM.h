#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AttackPatternBindAnimatorState; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ATTACKPATTERNBINDANIMATORSTATE_EHMGMIPHFIM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x14525990)
#define MOLEMOLE_CONFIG_ATTACKPATTERNBINDANIMATORSTATE_EHMGMIPHFIM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x145259A0)
#define MOLEMOLE_CONFIG_ATTACKPATTERNBINDANIMATORSTATE_EHMGMIPHFIM_WRITE_OFFSET UNITYSDK_OFFSET(0x14525DF0)
#define MOLEMOLE_CONFIG_ATTACKPATTERNBINDANIMATORSTATE_EHMGMIPHFIM__CTOR_OFFSET UNITYSDK_OFFSET(0x14526080)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AttackPatternBindAnimatorState_EHMGMIPHFIM_TypeDefinitionIndex = 41902;

	class AttackPatternBindAnimatorState_EHMGMIPHFIM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKPATTERNBINDANIMATORSTATE_EHMGMIPHFIM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKPATTERNBINDANIMATORSTATE_EHMGMIPHFIM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AttackPatternBindAnimatorState*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AttackPatternBindAnimatorState*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKPATTERNBINDANIMATORSTATE_EHMGMIPHFIM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AttackPatternBindAnimatorState*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AttackPatternBindAnimatorState*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATTACKPATTERNBINDANIMATORSTATE_EHMGMIPHFIM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
