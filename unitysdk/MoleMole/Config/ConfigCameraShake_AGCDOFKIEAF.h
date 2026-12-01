#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigCameraShake; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGCAMERASHAKE_AGCDOFKIEAF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC17800)
#define MOLEMOLE_CONFIG_CONFIGCAMERASHAKE_AGCDOFKIEAF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC17810)
#define MOLEMOLE_CONFIG_CONFIGCAMERASHAKE_AGCDOFKIEAF_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC18A60)
#define MOLEMOLE_CONFIG_CONFIGCAMERASHAKE_AGCDOFKIEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC194B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCameraShake_AGCDOFKIEAF_TypeDefinitionIndex = 87971;

	class ConfigCameraShake_AGCDOFKIEAF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASHAKE_AGCDOFKIEAF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASHAKE_AGCDOFKIEAF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigCameraShake*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigCameraShake*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASHAKE_AGCDOFKIEAF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigCameraShake*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraShake*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASHAKE_AGCDOFKIEAF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
