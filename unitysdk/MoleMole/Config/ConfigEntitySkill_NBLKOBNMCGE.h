#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigEntitySkill; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGENTITYSKILL_NBLKOBNMCGE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C127720)
#define MOLEMOLE_CONFIG_CONFIGENTITYSKILL_NBLKOBNMCGE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C127730)
#define MOLEMOLE_CONFIG_CONFIGENTITYSKILL_NBLKOBNMCGE_WRITE_OFFSET UNITYSDK_OFFSET(0x1C1281D0)
#define MOLEMOLE_CONFIG_CONFIGENTITYSKILL_NBLKOBNMCGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1287E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntitySkill_NBLKOBNMCGE_TypeDefinitionIndex = 72932;

	class ConfigEntitySkill_NBLKOBNMCGE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYSKILL_NBLKOBNMCGE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYSKILL_NBLKOBNMCGE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigEntitySkill*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigEntitySkill*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYSKILL_NBLKOBNMCGE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigEntitySkill*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntitySkill*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYSKILL_NBLKOBNMCGE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
