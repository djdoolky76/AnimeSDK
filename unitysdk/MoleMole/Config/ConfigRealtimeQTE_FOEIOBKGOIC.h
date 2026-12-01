#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigRealtimeQTE; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGREALTIMEQTE_FOEIOBKGOIC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AB1C030)
#define MOLEMOLE_CONFIG_CONFIGREALTIMEQTE_FOEIOBKGOIC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB1C040)
#define MOLEMOLE_CONFIG_CONFIGREALTIMEQTE_FOEIOBKGOIC_WRITE_OFFSET UNITYSDK_OFFSET(0x1AB1C1D0)
#define MOLEMOLE_CONFIG_CONFIGREALTIMEQTE_FOEIOBKGOIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB1C2F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigRealtimeQTE_FOEIOBKGOIC_TypeDefinitionIndex = 69037;

	class ConfigRealtimeQTE_FOEIOBKGOIC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGREALTIMEQTE_FOEIOBKGOIC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGREALTIMEQTE_FOEIOBKGOIC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigRealtimeQTE*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigRealtimeQTE*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGREALTIMEQTE_FOEIOBKGOIC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigRealtimeQTE*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigRealtimeQTE*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGREALTIMEQTE_FOEIOBKGOIC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
