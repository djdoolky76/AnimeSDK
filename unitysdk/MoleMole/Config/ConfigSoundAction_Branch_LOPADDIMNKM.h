#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSoundAction_Branch; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_BRANCH_LOPADDIMNKM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x125B9DB0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_BRANCH_LOPADDIMNKM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x125B9DC0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_BRANCH_LOPADDIMNKM_WRITE_OFFSET UNITYSDK_OFFSET(0x125BA0D0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_BRANCH_LOPADDIMNKM__CTOR_OFFSET UNITYSDK_OFFSET(0x125BA2A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_Branch_LOPADDIMNKM_TypeDefinitionIndex = 67745;

	class ConfigSoundAction_Branch_LOPADDIMNKM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_BRANCH_LOPADDIMNKM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_BRANCH_LOPADDIMNKM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSoundAction_Branch*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSoundAction_Branch*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_BRANCH_LOPADDIMNKM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSoundAction_Branch*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSoundAction_Branch*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_BRANCH_LOPADDIMNKM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
