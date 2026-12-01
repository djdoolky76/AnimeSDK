#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigCoopVFXConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGCOOPVFXCONFIG_AFKANLILJND_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AB0D2A0)
#define MOLEMOLE_CONFIG_CONFIGCOOPVFXCONFIG_AFKANLILJND_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB0D2B0)
#define MOLEMOLE_CONFIG_CONFIGCOOPVFXCONFIG_AFKANLILJND_WRITE_OFFSET UNITYSDK_OFFSET(0x1AB0D660)
#define MOLEMOLE_CONFIG_CONFIGCOOPVFXCONFIG_AFKANLILJND__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB0D890)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCoopVFXConfig_AFKANLILJND_TypeDefinitionIndex = 52001;

	class ConfigCoopVFXConfig_AFKANLILJND
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOOPVFXCONFIG_AFKANLILJND__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOOPVFXCONFIG_AFKANLILJND_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigCoopVFXConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigCoopVFXConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOOPVFXCONFIG_AFKANLILJND_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigCoopVFXConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCoopVFXConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOOPVFXCONFIG_AFKANLILJND_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
