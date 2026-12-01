#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigDynamicOverrideWeather; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGDYNAMICOVERRIDEWEATHER_APDBOOKFHPP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA6E340)
#define MOLEMOLE_CONFIGDYNAMICOVERRIDEWEATHER_APDBOOKFHPP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA6E350)
#define MOLEMOLE_CONFIGDYNAMICOVERRIDEWEATHER_APDBOOKFHPP_WRITE_OFFSET UNITYSDK_OFFSET(0x1DA6E4E0)
#define MOLEMOLE_CONFIGDYNAMICOVERRIDEWEATHER_APDBOOKFHPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA6E600)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigDynamicOverrideWeather_APDBOOKFHPP_TypeDefinitionIndex = 65586;

	class ConfigDynamicOverrideWeather_APDBOOKFHPP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGDYNAMICOVERRIDEWEATHER_APDBOOKFHPP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGDYNAMICOVERRIDEWEATHER_APDBOOKFHPP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigDynamicOverrideWeather*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigDynamicOverrideWeather*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGDYNAMICOVERRIDEWEATHER_APDBOOKFHPP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigDynamicOverrideWeather*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigDynamicOverrideWeather*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGDYNAMICOVERRIDEWEATHER_APDBOOKFHPP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
