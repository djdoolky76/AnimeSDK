#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicAttachmentAnimSync.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHMENTANIMSYNC_BOIEEJCJKGM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BE9D820)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHMENTANIMSYNC_BOIEEJCJKGM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BE9D830)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHMENTANIMSYNC_BOIEEJCJKGM_WRITE_OFFSET UNITYSDK_OFFSET(0x1BE9DB00)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHMENTANIMSYNC_BOIEEJCJKGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE9DCA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicAttachmentAnimSync_BOIEEJCJKGM_TypeDefinitionIndex = 70754;

	class ConfigDynamicAttachmentAnimSync_BOIEEJCJKGM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHMENTANIMSYNC_BOIEEJCJKGM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHMENTANIMSYNC_BOIEEJCJKGM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigDynamicAttachmentAnimSync& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigDynamicAttachmentAnimSync&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHMENTANIMSYNC_BOIEEJCJKGM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigDynamicAttachmentAnimSync& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigDynamicAttachmentAnimSync&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHMENTANIMSYNC_BOIEEJCJKGM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
