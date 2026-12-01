#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENT_GJPAMENAPEA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C1257E0)
#define MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENT_GJPAMENAPEA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C125910)
#define MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENT_GJPAMENAPEA_READ_OFFSET UNITYSDK_OFFSET(0x1C1257F0)
#define MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENT_GJPAMENAPEA_WRITE_OFFSET UNITYSDK_OFFSET(0x1C1263B0)
#define MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENT_GJPAMENAPEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C126AB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityAnimEvent_GJPAMENAPEA_TypeDefinitionIndex = 93689;

	class ConfigEntityAnimEvent_GJPAMENAPEA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENT_GJPAMENAPEA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENT_GJPAMENAPEA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Void Read(::MoleMole::Config::ConfigEntityAnimEvent*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAnimEvent*&, ::Sirenix::Serialization::IDataReader*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENT_GJPAMENAPEA_READ_OFFSET))(this, HNKPIJBBEMN, LGALOJGOGBE);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigEntityAnimEvent*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigEntityAnimEvent*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENT_GJPAMENAPEA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigEntityAnimEvent*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAnimEvent*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENT_GJPAMENAPEA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
