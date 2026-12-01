#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigCameraZoom; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGCAMERAZOOM_OKJENGGFEDA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D884D80)
#define MOLEMOLE_CONFIG_CONFIGCAMERAZOOM_OKJENGGFEDA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D884D90)
#define MOLEMOLE_CONFIG_CONFIGCAMERAZOOM_OKJENGGFEDA_WRITE_OFFSET UNITYSDK_OFFSET(0x1D885790)
#define MOLEMOLE_CONFIG_CONFIGCAMERAZOOM_OKJENGGFEDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D885D40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCameraZoom_OKJENGGFEDA_TypeDefinitionIndex = 60589;

	class ConfigCameraZoom_OKJENGGFEDA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERAZOOM_OKJENGGFEDA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERAZOOM_OKJENGGFEDA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigCameraZoom*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigCameraZoom*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERAZOOM_OKJENGGFEDA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigCameraZoom*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraZoom*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERAZOOM_OKJENGGFEDA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
