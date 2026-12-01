#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigBuddyAvatarShowSettings; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGBUDDYAVATARSHOWSETTINGS_LEJCIIINDPD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B8E82E0)
#define MOLEMOLE_CONFIGBUDDYAVATARSHOWSETTINGS_LEJCIIINDPD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8E82F0)
#define MOLEMOLE_CONFIGBUDDYAVATARSHOWSETTINGS_LEJCIIINDPD_WRITE_OFFSET UNITYSDK_OFFSET(0x1B8E8480)
#define MOLEMOLE_CONFIGBUDDYAVATARSHOWSETTINGS_LEJCIIINDPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8E85A0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigBuddyAvatarShowSettings_LEJCIIINDPD_TypeDefinitionIndex = 83820;

	class ConfigBuddyAvatarShowSettings_LEJCIIINDPD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGBUDDYAVATARSHOWSETTINGS_LEJCIIINDPD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGBUDDYAVATARSHOWSETTINGS_LEJCIIINDPD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigBuddyAvatarShowSettings*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigBuddyAvatarShowSettings*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGBUDDYAVATARSHOWSETTINGS_LEJCIIINDPD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigBuddyAvatarShowSettings*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigBuddyAvatarShowSettings*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGBUDDYAVATARSHOWSETTINGS_LEJCIIINDPD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
