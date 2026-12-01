#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigFocusCamera; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGFOCUSCAMERA_AAODFCHHEEB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x125B6760)
#define MOLEMOLE_CONFIG_CONFIGFOCUSCAMERA_AAODFCHHEEB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x125B6770)
#define MOLEMOLE_CONFIG_CONFIGFOCUSCAMERA_AAODFCHHEEB_WRITE_OFFSET UNITYSDK_OFFSET(0x125B6900)
#define MOLEMOLE_CONFIG_CONFIGFOCUSCAMERA_AAODFCHHEEB__CTOR_OFFSET UNITYSDK_OFFSET(0x125B6A20)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigFocusCamera_AAODFCHHEEB_TypeDefinitionIndex = 63105;

	class ConfigFocusCamera_AAODFCHHEEB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFOCUSCAMERA_AAODFCHHEEB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFOCUSCAMERA_AAODFCHHEEB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigFocusCamera*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigFocusCamera*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFOCUSCAMERA_AAODFCHHEEB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigFocusCamera*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigFocusCamera*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFOCUSCAMERA_AAODFCHHEEB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
