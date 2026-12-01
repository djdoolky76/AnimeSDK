#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigUIVirtualJoystick; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGUIVIRTUALJOYSTICK_BPIPIJEEGKE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18CBD070)
#define MOLEMOLE_CONFIG_CONFIGUIVIRTUALJOYSTICK_BPIPIJEEGKE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18CBD080)
#define MOLEMOLE_CONFIG_CONFIGUIVIRTUALJOYSTICK_BPIPIJEEGKE_WRITE_OFFSET UNITYSDK_OFFSET(0x18CBD2D0)
#define MOLEMOLE_CONFIG_CONFIGUIVIRTUALJOYSTICK_BPIPIJEEGKE__CTOR_OFFSET UNITYSDK_OFFSET(0x18CBD450)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigUIVirtualJoystick_BPIPIJEEGKE_TypeDefinitionIndex = 64916;

	class ConfigUIVirtualJoystick_BPIPIJEEGKE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIVIRTUALJOYSTICK_BPIPIJEEGKE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIVIRTUALJOYSTICK_BPIPIJEEGKE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigUIVirtualJoystick*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigUIVirtualJoystick*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIVIRTUALJOYSTICK_BPIPIJEEGKE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigUIVirtualJoystick*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIVirtualJoystick*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIVIRTUALJOYSTICK_BPIPIJEEGKE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
