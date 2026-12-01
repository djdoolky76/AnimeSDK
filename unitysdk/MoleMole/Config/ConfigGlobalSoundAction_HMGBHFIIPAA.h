#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigGlobalSoundAction; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGGLOBALSOUNDACTION_HMGBHFIIPAA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x14531560)
#define MOLEMOLE_CONFIG_CONFIGGLOBALSOUNDACTION_HMGBHFIIPAA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x14531570)
#define MOLEMOLE_CONFIG_CONFIGGLOBALSOUNDACTION_HMGBHFIIPAA_WRITE_OFFSET UNITYSDK_OFFSET(0x14531640)
#define MOLEMOLE_CONFIG_CONFIGGLOBALSOUNDACTION_HMGBHFIIPAA__CTOR_OFFSET UNITYSDK_OFFSET(0x145316F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigGlobalSoundAction_HMGBHFIIPAA_TypeDefinitionIndex = 45432;

	class ConfigGlobalSoundAction_HMGBHFIIPAA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGGLOBALSOUNDACTION_HMGBHFIIPAA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGGLOBALSOUNDACTION_HMGBHFIIPAA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigGlobalSoundAction*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigGlobalSoundAction*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGGLOBALSOUNDACTION_HMGBHFIIPAA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigGlobalSoundAction*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGlobalSoundAction*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGGLOBALSOUNDACTION_HMGBHFIIPAA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
