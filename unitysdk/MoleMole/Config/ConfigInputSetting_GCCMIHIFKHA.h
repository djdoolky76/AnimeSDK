#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigInputSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGINPUTSETTING_GCCMIHIFKHA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C12ADD0)
#define MOLEMOLE_CONFIG_CONFIGINPUTSETTING_GCCMIHIFKHA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C12ADE0)
#define MOLEMOLE_CONFIG_CONFIGINPUTSETTING_GCCMIHIFKHA_WRITE_OFFSET UNITYSDK_OFFSET(0x1C12BF20)
#define MOLEMOLE_CONFIG_CONFIGINPUTSETTING_GCCMIHIFKHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C12C8E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigInputSetting_GCCMIHIFKHA_TypeDefinitionIndex = 40933;

	class ConfigInputSetting_GCCMIHIFKHA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINPUTSETTING_GCCMIHIFKHA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINPUTSETTING_GCCMIHIFKHA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigInputSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigInputSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINPUTSETTING_GCCMIHIFKHA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigInputSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigInputSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGINPUTSETTING_GCCMIHIFKHA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
