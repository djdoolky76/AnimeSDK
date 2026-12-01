#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigUITriDiceOracle; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGUITRIDICEORACLE_HEFGGOBLJLA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC38830)
#define MOLEMOLE_CONFIG_CONFIGUITRIDICEORACLE_HEFGGOBLJLA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC38840)
#define MOLEMOLE_CONFIG_CONFIGUITRIDICEORACLE_HEFGGOBLJLA_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC38D40)
#define MOLEMOLE_CONFIG_CONFIGUITRIDICEORACLE_HEFGGOBLJLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC39030)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigUITriDiceOracle_HEFGGOBLJLA_TypeDefinitionIndex = 80732;

	class ConfigUITriDiceOracle_HEFGGOBLJLA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUITRIDICEORACLE_HEFGGOBLJLA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUITRIDICEORACLE_HEFGGOBLJLA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigUITriDiceOracle*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigUITriDiceOracle*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUITRIDICEORACLE_HEFGGOBLJLA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigUITriDiceOracle*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUITriDiceOracle*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUITRIDICEORACLE_HEFGGOBLJLA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
