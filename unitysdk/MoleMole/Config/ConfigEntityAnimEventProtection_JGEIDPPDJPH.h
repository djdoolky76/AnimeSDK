#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigEntityAnimEventProtection.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENTPROTECTION_JGEIDPPDJPH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18CA5660)
#define MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENTPROTECTION_JGEIDPPDJPH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18CA5670)
#define MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENTPROTECTION_JGEIDPPDJPH_WRITE_OFFSET UNITYSDK_OFFSET(0x18CA5890)
#define MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENTPROTECTION_JGEIDPPDJPH__CTOR_OFFSET UNITYSDK_OFFSET(0x18CA59E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityAnimEventProtection_JGEIDPPDJPH_TypeDefinitionIndex = 52275;

	class ConfigEntityAnimEventProtection_JGEIDPPDJPH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENTPROTECTION_JGEIDPPDJPH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENTPROTECTION_JGEIDPPDJPH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigEntityAnimEventProtection& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigEntityAnimEventProtection&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENTPROTECTION_JGEIDPPDJPH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigEntityAnimEventProtection& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAnimEventProtection&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYANIMEVENTPROTECTION_JGEIDPPDJPH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
