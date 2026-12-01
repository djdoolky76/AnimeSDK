#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigCameraStretch; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_GDMAEIPMJIB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13658EB0)
#define MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_GDMAEIPMJIB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13658EC0)
#define MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_GDMAEIPMJIB_WRITE_OFFSET UNITYSDK_OFFSET(0x1365A4D0)
#define MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_GDMAEIPMJIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1365B130)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCameraStretch_GDMAEIPMJIB_TypeDefinitionIndex = 82123;

	class ConfigCameraStretch_GDMAEIPMJIB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_GDMAEIPMJIB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_GDMAEIPMJIB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigCameraStretch*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigCameraStretch*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_GDMAEIPMJIB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigCameraStretch*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraStretch*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTRETCH_GDMAEIPMJIB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
