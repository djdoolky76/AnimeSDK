#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ZoneEffectConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ZONEEFFECTCONFIG_MJBPMPDEOKH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4F9B60)
#define MOLEMOLE_CONFIG_ZONEEFFECTCONFIG_MJBPMPDEOKH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4F9B70)
#define MOLEMOLE_CONFIG_ZONEEFFECTCONFIG_MJBPMPDEOKH_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4F9FD0)
#define MOLEMOLE_CONFIG_ZONEEFFECTCONFIG_MJBPMPDEOKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4FA270)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZoneEffectConfig_MJBPMPDEOKH_TypeDefinitionIndex = 47699;

	class ZoneEffectConfig_MJBPMPDEOKH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZONEEFFECTCONFIG_MJBPMPDEOKH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZONEEFFECTCONFIG_MJBPMPDEOKH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ZoneEffectConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ZoneEffectConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZONEEFFECTCONFIG_MJBPMPDEOKH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ZoneEffectConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ZoneEffectConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZONEEFFECTCONFIG_MJBPMPDEOKH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
