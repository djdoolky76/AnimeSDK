#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigZenkovSpecialAvatar; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGZENKOVSPECIALAVATAR_HOLLEHJIAEC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18CBD800)
#define MOLEMOLE_CONFIG_CONFIGZENKOVSPECIALAVATAR_HOLLEHJIAEC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18CBD810)
#define MOLEMOLE_CONFIG_CONFIGZENKOVSPECIALAVATAR_HOLLEHJIAEC_WRITE_OFFSET UNITYSDK_OFFSET(0x18CBD9B0)
#define MOLEMOLE_CONFIG_CONFIGZENKOVSPECIALAVATAR_HOLLEHJIAEC__CTOR_OFFSET UNITYSDK_OFFSET(0x18CBDAD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigZenkovSpecialAvatar_HOLLEHJIAEC_TypeDefinitionIndex = 58799;

	class ConfigZenkovSpecialAvatar_HOLLEHJIAEC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGZENKOVSPECIALAVATAR_HOLLEHJIAEC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGZENKOVSPECIALAVATAR_HOLLEHJIAEC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigZenkovSpecialAvatar*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigZenkovSpecialAvatar*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGZENKOVSPECIALAVATAR_HOLLEHJIAEC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigZenkovSpecialAvatar*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigZenkovSpecialAvatar*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGZENKOVSPECIALAVATAR_HOLLEHJIAEC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
