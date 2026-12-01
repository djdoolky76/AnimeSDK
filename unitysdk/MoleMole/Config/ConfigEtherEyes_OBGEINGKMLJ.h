#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigEtherEyes; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGETHEREYES_OBGEINGKMLJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4D6460)
#define MOLEMOLE_CONFIG_CONFIGETHEREYES_OBGEINGKMLJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4D6470)
#define MOLEMOLE_CONFIG_CONFIGETHEREYES_OBGEINGKMLJ_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4D6830)
#define MOLEMOLE_CONFIG_CONFIGETHEREYES_OBGEINGKMLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4D6A70)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEtherEyes_OBGEINGKMLJ_TypeDefinitionIndex = 96536;

	class ConfigEtherEyes_OBGEINGKMLJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGETHEREYES_OBGEINGKMLJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGETHEREYES_OBGEINGKMLJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigEtherEyes*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigEtherEyes*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGETHEREYES_OBGEINGKMLJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigEtherEyes*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEtherEyes*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGETHEREYES_OBGEINGKMLJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
