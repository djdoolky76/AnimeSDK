#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigFanCylinderCollider; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGFANCYLINDERCOLLIDER_LLJFLLMMOPH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1087F7D0)
#define MOLEMOLE_CONFIG_CONFIGFANCYLINDERCOLLIDER_LLJFLLMMOPH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1087F7E0)
#define MOLEMOLE_CONFIG_CONFIGFANCYLINDERCOLLIDER_LLJFLLMMOPH_WRITE_OFFSET UNITYSDK_OFFSET(0x1087FCD0)
#define MOLEMOLE_CONFIG_CONFIGFANCYLINDERCOLLIDER_LLJFLLMMOPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1087FFB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigFanCylinderCollider_LLJFLLMMOPH_TypeDefinitionIndex = 39202;

	class ConfigFanCylinderCollider_LLJFLLMMOPH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFANCYLINDERCOLLIDER_LLJFLLMMOPH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFANCYLINDERCOLLIDER_LLJFLLMMOPH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigFanCylinderCollider*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigFanCylinderCollider*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFANCYLINDERCOLLIDER_LLJFLLMMOPH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigFanCylinderCollider*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigFanCylinderCollider*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFANCYLINDERCOLLIDER_LLJFLLMMOPH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
