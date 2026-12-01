#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigDynamicAttachItem; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHITEM_JKFGPELPCGC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BE9D520)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHITEM_JKFGPELPCGC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BE9D530)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHITEM_JKFGPELPCGC_WRITE_OFFSET UNITYSDK_OFFSET(0x1BE9D6C0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHITEM_JKFGPELPCGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE9D7E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicAttachItem_JKFGPELPCGC_TypeDefinitionIndex = 51926;

	class ConfigDynamicAttachItem_JKFGPELPCGC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHITEM_JKFGPELPCGC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHITEM_JKFGPELPCGC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigDynamicAttachItem*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigDynamicAttachItem*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHITEM_JKFGPELPCGC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigDynamicAttachItem*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigDynamicAttachItem*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICATTACHITEM_JKFGPELPCGC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
