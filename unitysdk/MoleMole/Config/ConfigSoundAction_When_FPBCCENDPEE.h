#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSoundAction_When; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_WHEN_FPBCCENDPEE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1E4CD0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_WHEN_FPBCCENDPEE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1E4CE0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_WHEN_FPBCCENDPEE_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1E4F30)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_WHEN_FPBCCENDPEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1E50B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_When_FPBCCENDPEE_TypeDefinitionIndex = 81444;

	class ConfigSoundAction_When_FPBCCENDPEE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_WHEN_FPBCCENDPEE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_WHEN_FPBCCENDPEE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSoundAction_When*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSoundAction_When*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_WHEN_FPBCCENDPEE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSoundAction_When*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSoundAction_When*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_WHEN_FPBCCENDPEE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
