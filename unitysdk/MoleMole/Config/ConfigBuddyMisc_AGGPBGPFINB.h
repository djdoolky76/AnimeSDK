#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigBuddyMisc; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGBUDDYMISC_AGGPBGPFINB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BE98080)
#define MOLEMOLE_CONFIG_CONFIGBUDDYMISC_AGGPBGPFINB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BE98090)
#define MOLEMOLE_CONFIG_CONFIGBUDDYMISC_AGGPBGPFINB_WRITE_OFFSET UNITYSDK_OFFSET(0x1BE984F0)
#define MOLEMOLE_CONFIG_CONFIGBUDDYMISC_AGGPBGPFINB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE98790)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigBuddyMisc_AGGPBGPFINB_TypeDefinitionIndex = 76365;

	class ConfigBuddyMisc_AGGPBGPFINB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBUDDYMISC_AGGPBGPFINB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBUDDYMISC_AGGPBGPFINB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigBuddyMisc*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigBuddyMisc*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBUDDYMISC_AGGPBGPFINB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigBuddyMisc*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigBuddyMisc*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBUDDYMISC_AGGPBGPFINB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
