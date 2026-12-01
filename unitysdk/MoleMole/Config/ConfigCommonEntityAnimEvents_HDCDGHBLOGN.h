#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigCommonEntityAnimEvents; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGCOMMONENTITYANIMEVENTS_HDCDGHBLOGN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D15DAB0)
#define MOLEMOLE_CONFIG_CONFIGCOMMONENTITYANIMEVENTS_HDCDGHBLOGN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D15DAC0)
#define MOLEMOLE_CONFIG_CONFIGCOMMONENTITYANIMEVENTS_HDCDGHBLOGN_WRITE_OFFSET UNITYSDK_OFFSET(0x1D15DB90)
#define MOLEMOLE_CONFIG_CONFIGCOMMONENTITYANIMEVENTS_HDCDGHBLOGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D15DC40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCommonEntityAnimEvents_HDCDGHBLOGN_TypeDefinitionIndex = 63240;

	class ConfigCommonEntityAnimEvents_HDCDGHBLOGN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONENTITYANIMEVENTS_HDCDGHBLOGN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONENTITYANIMEVENTS_HDCDGHBLOGN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigCommonEntityAnimEvents*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigCommonEntityAnimEvents*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONENTITYANIMEVENTS_HDCDGHBLOGN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigCommonEntityAnimEvents*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCommonEntityAnimEvents*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOMMONENTITYANIMEVENTS_HDCDGHBLOGN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
