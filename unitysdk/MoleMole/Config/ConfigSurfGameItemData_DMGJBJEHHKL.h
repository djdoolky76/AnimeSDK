#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSurfGameItemData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMDATA_DMGJBJEHHKL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1E50F0)
#define MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMDATA_DMGJBJEHHKL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1E5100)
#define MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMDATA_DMGJBJEHHKL_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1E5290)
#define MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMDATA_DMGJBJEHHKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1E53B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSurfGameItemData_DMGJBJEHHKL_TypeDefinitionIndex = 78025;

	class ConfigSurfGameItemData_DMGJBJEHHKL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMDATA_DMGJBJEHHKL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMDATA_DMGJBJEHHKL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSurfGameItemData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSurfGameItemData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMDATA_DMGJBJEHHKL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSurfGameItemData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSurfGameItemData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMDATA_DMGJBJEHHKL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
