#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigEntityRunStates; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGENTITYRUNSTATES_IBGLGMEKIJI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4D5A70)
#define MOLEMOLE_CONFIG_CONFIGENTITYRUNSTATES_IBGLGMEKIJI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4D5A80)
#define MOLEMOLE_CONFIG_CONFIGENTITYRUNSTATES_IBGLGMEKIJI_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4D5C10)
#define MOLEMOLE_CONFIG_CONFIGENTITYRUNSTATES_IBGLGMEKIJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4D5D30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityRunStates_IBGLGMEKIJI_TypeDefinitionIndex = 43616;

	class ConfigEntityRunStates_IBGLGMEKIJI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYRUNSTATES_IBGLGMEKIJI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYRUNSTATES_IBGLGMEKIJI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigEntityRunStates*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigEntityRunStates*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYRUNSTATES_IBGLGMEKIJI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigEntityRunStates*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityRunStates*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYRUNSTATES_IBGLGMEKIJI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
