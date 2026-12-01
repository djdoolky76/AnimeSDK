#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigCameraZooms; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGCAMERAZOOMS_NBKHJJEDMLO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1C87E0)
#define MOLEMOLE_CONFIG_CONFIGCAMERAZOOMS_NBKHJJEDMLO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1C87F0)
#define MOLEMOLE_CONFIG_CONFIGCAMERAZOOMS_NBKHJJEDMLO_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1C88C0)
#define MOLEMOLE_CONFIG_CONFIGCAMERAZOOMS_NBKHJJEDMLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1C8970)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCameraZooms_NBKHJJEDMLO_TypeDefinitionIndex = 95898;

	class ConfigCameraZooms_NBKHJJEDMLO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERAZOOMS_NBKHJJEDMLO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERAZOOMS_NBKHJJEDMLO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigCameraZooms*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigCameraZooms*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERAZOOMS_NBKHJJEDMLO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigCameraZooms*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraZooms*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERAZOOMS_NBKHJJEDMLO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
