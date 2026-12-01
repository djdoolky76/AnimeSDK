#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigEntityUnderlyingAnimEvents; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGENTITYUNDERLYINGANIMEVENTS_PKHNHLMMFNK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BC9DCF0)
#define MOLEMOLE_CONFIG_CONFIGENTITYUNDERLYINGANIMEVENTS_PKHNHLMMFNK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BC9DD00)
#define MOLEMOLE_CONFIG_CONFIGENTITYUNDERLYINGANIMEVENTS_PKHNHLMMFNK_WRITE_OFFSET UNITYSDK_OFFSET(0x1BC9DF50)
#define MOLEMOLE_CONFIG_CONFIGENTITYUNDERLYINGANIMEVENTS_PKHNHLMMFNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1BC9E0D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityUnderlyingAnimEvents_PKHNHLMMFNK_TypeDefinitionIndex = 49153;

	class ConfigEntityUnderlyingAnimEvents_PKHNHLMMFNK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYUNDERLYINGANIMEVENTS_PKHNHLMMFNK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYUNDERLYINGANIMEVENTS_PKHNHLMMFNK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigEntityUnderlyingAnimEvents*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigEntityUnderlyingAnimEvents*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYUNDERLYINGANIMEVENTS_PKHNHLMMFNK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigEntityUnderlyingAnimEvents*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityUnderlyingAnimEvents*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYUNDERLYINGANIMEVENTS_PKHNHLMMFNK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
