#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigTrainingRoom; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGTRAININGROOM_ICMEJCIBHOO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18CBB670)
#define MOLEMOLE_CONFIG_CONFIGTRAININGROOM_ICMEJCIBHOO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18CBB680)
#define MOLEMOLE_CONFIG_CONFIGTRAININGROOM_ICMEJCIBHOO_WRITE_OFFSET UNITYSDK_OFFSET(0x18CBB8E0)
#define MOLEMOLE_CONFIG_CONFIGTRAININGROOM_ICMEJCIBHOO__CTOR_OFFSET UNITYSDK_OFFSET(0x18CBBA60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigTrainingRoom_ICMEJCIBHOO_TypeDefinitionIndex = 50077;

	class ConfigTrainingRoom_ICMEJCIBHOO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRAININGROOM_ICMEJCIBHOO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRAININGROOM_ICMEJCIBHOO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigTrainingRoom*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigTrainingRoom*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRAININGROOM_ICMEJCIBHOO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigTrainingRoom*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTrainingRoom*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGTRAININGROOM_ICMEJCIBHOO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
