#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigVentCrawl; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGVENTCRAWL_MGOKPCACCPJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA53F90)
#define MOLEMOLE_CONFIG_CONFIGVENTCRAWL_MGOKPCACCPJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA53FA0)
#define MOLEMOLE_CONFIG_CONFIGVENTCRAWL_MGOKPCACCPJ_WRITE_OFFSET UNITYSDK_OFFSET(0x1DA54140)
#define MOLEMOLE_CONFIG_CONFIGVENTCRAWL_MGOKPCACCPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA54260)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigVentCrawl_MGOKPCACCPJ_TypeDefinitionIndex = 43007;

	class ConfigVentCrawl_MGOKPCACCPJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVENTCRAWL_MGOKPCACCPJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVENTCRAWL_MGOKPCACCPJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigVentCrawl*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigVentCrawl*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVENTCRAWL_MGOKPCACCPJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigVentCrawl*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigVentCrawl*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVENTCRAWL_MGOKPCACCPJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
