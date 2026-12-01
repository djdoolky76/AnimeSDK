#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSideScrollingLevel; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGSIDESCROLLINGLEVEL_EHCMFMMHLPF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4E4790)
#define MOLEMOLE_CONFIG_CONFIGSIDESCROLLINGLEVEL_EHCMFMMHLPF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4E47A0)
#define MOLEMOLE_CONFIG_CONFIGSIDESCROLLINGLEVEL_EHCMFMMHLPF_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4E4AB0)
#define MOLEMOLE_CONFIG_CONFIGSIDESCROLLINGLEVEL_EHCMFMMHLPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4E4C90)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSideScrollingLevel_EHCMFMMHLPF_TypeDefinitionIndex = 86152;

	class ConfigSideScrollingLevel_EHCMFMMHLPF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSIDESCROLLINGLEVEL_EHCMFMMHLPF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSIDESCROLLINGLEVEL_EHCMFMMHLPF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSideScrollingLevel*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSideScrollingLevel*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSIDESCROLLINGLEVEL_EHCMFMMHLPF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSideScrollingLevel*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSideScrollingLevel*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSIDESCROLLINGLEVEL_EHCMFMMHLPF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
