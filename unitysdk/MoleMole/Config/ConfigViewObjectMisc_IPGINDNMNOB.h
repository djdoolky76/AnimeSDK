#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigViewObjectMisc; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTMISC_IPGINDNMNOB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x176063D0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTMISC_IPGINDNMNOB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x176063E0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTMISC_IPGINDNMNOB_WRITE_OFFSET UNITYSDK_OFFSET(0x17606580)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTMISC_IPGINDNMNOB__CTOR_OFFSET UNITYSDK_OFFSET(0x176066A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigViewObjectMisc_IPGINDNMNOB_TypeDefinitionIndex = 67487;

	class ConfigViewObjectMisc_IPGINDNMNOB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTMISC_IPGINDNMNOB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTMISC_IPGINDNMNOB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigViewObjectMisc*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigViewObjectMisc*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTMISC_IPGINDNMNOB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigViewObjectMisc*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigViewObjectMisc*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTMISC_IPGINDNMNOB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
