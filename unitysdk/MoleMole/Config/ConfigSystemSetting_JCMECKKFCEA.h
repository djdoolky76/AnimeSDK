#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSystemSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGSYSTEMSETTING_JCMECKKFCEA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4ED2A0)
#define MOLEMOLE_CONFIG_CONFIGSYSTEMSETTING_JCMECKKFCEA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4ED2B0)
#define MOLEMOLE_CONFIG_CONFIGSYSTEMSETTING_JCMECKKFCEA_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4ED440)
#define MOLEMOLE_CONFIG_CONFIGSYSTEMSETTING_JCMECKKFCEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4ED560)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSystemSetting_JCMECKKFCEA_TypeDefinitionIndex = 90945;

	class ConfigSystemSetting_JCMECKKFCEA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSYSTEMSETTING_JCMECKKFCEA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSYSTEMSETTING_JCMECKKFCEA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSystemSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSystemSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSYSTEMSETTING_JCMECKKFCEA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSystemSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSystemSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSYSTEMSETTING_JCMECKKFCEA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
