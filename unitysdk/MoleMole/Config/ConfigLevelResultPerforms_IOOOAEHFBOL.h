#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigLevelResultPerforms; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGLEVELRESULTPERFORMS_IOOOAEHFBOL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1D78C0)
#define MOLEMOLE_CONFIG_CONFIGLEVELRESULTPERFORMS_IOOOAEHFBOL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1D78D0)
#define MOLEMOLE_CONFIG_CONFIGLEVELRESULTPERFORMS_IOOOAEHFBOL_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1D8770)
#define MOLEMOLE_CONFIG_CONFIGLEVELRESULTPERFORMS_IOOOAEHFBOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1D8FC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigLevelResultPerforms_IOOOAEHFBOL_TypeDefinitionIndex = 59018;

	class ConfigLevelResultPerforms_IOOOAEHFBOL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELRESULTPERFORMS_IOOOAEHFBOL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELRESULTPERFORMS_IOOOAEHFBOL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigLevelResultPerforms*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigLevelResultPerforms*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELRESULTPERFORMS_IOOOAEHFBOL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigLevelResultPerforms*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLevelResultPerforms*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGLEVELRESULTPERFORMS_IOOOAEHFBOL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
