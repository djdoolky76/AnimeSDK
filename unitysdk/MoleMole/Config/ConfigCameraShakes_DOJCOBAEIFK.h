#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigCameraShakes; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGCAMERASHAKES_DOJCOBAEIFK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1452B7C0)
#define MOLEMOLE_CONFIG_CONFIGCAMERASHAKES_DOJCOBAEIFK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1452B7D0)
#define MOLEMOLE_CONFIG_CONFIGCAMERASHAKES_DOJCOBAEIFK_WRITE_OFFSET UNITYSDK_OFFSET(0x1452B8A0)
#define MOLEMOLE_CONFIG_CONFIGCAMERASHAKES_DOJCOBAEIFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1452B950)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCameraShakes_DOJCOBAEIFK_TypeDefinitionIndex = 56153;

	class ConfigCameraShakes_DOJCOBAEIFK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASHAKES_DOJCOBAEIFK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASHAKES_DOJCOBAEIFK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigCameraShakes*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigCameraShakes*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASHAKES_DOJCOBAEIFK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigCameraShakes*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraShakes*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASHAKES_DOJCOBAEIFK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
