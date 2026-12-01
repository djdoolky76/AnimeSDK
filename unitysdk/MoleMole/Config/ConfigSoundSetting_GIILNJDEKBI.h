#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSoundSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDSETTING_GIILNJDEKBI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18CBAB10)
#define MOLEMOLE_CONFIG_CONFIGSOUNDSETTING_GIILNJDEKBI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18CBAB20)
#define MOLEMOLE_CONFIG_CONFIGSOUNDSETTING_GIILNJDEKBI_WRITE_OFFSET UNITYSDK_OFFSET(0x18CBAE30)
#define MOLEMOLE_CONFIG_CONFIGSOUNDSETTING_GIILNJDEKBI__CTOR_OFFSET UNITYSDK_OFFSET(0x18CBB010)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundSetting_GIILNJDEKBI_TypeDefinitionIndex = 66928;

	class ConfigSoundSetting_GIILNJDEKBI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDSETTING_GIILNJDEKBI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDSETTING_GIILNJDEKBI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSoundSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSoundSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDSETTING_GIILNJDEKBI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSoundSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSoundSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDSETTING_GIILNJDEKBI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
