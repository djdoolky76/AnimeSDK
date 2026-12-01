#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigTeamEntity; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGTEAMENTITY_CBGBKJDFGFF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4ED5B0)
#define MOLEMOLE_CONFIG_CONFIGTEAMENTITY_CBGBKJDFGFF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4ED5C0)
#define MOLEMOLE_CONFIG_CONFIGTEAMENTITY_CBGBKJDFGFF_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4EDB70)
#define MOLEMOLE_CONFIG_CONFIGTEAMENTITY_CBGBKJDFGFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4EDEC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigTeamEntity_CBGBKJDFGFF_TypeDefinitionIndex = 89205;

	class ConfigTeamEntity_CBGBKJDFGFF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTEAMENTITY_CBGBKJDFGFF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTEAMENTITY_CBGBKJDFGFF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigTeamEntity*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigTeamEntity*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTEAMENTITY_CBGBKJDFGFF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigTeamEntity*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTeamEntity*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTEAMENTITY_CBGBKJDFGFF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
