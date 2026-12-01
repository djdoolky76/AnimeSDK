#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigAudioBasePath; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGAUDIOBASEPATH_PGJGDOCBFDP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C122F00)
#define MOLEMOLE_CONFIG_CONFIGAUDIOBASEPATH_PGJGDOCBFDP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C122F10)
#define MOLEMOLE_CONFIG_CONFIGAUDIOBASEPATH_PGJGDOCBFDP_WRITE_OFFSET UNITYSDK_OFFSET(0x1C1230A0)
#define MOLEMOLE_CONFIG_CONFIGAUDIOBASEPATH_PGJGDOCBFDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1231C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigAudioBasePath_PGJGDOCBFDP_TypeDefinitionIndex = 43817;

	class ConfigAudioBasePath_PGJGDOCBFDP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGAUDIOBASEPATH_PGJGDOCBFDP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGAUDIOBASEPATH_PGJGDOCBFDP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigAudioBasePath*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigAudioBasePath*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGAUDIOBASEPATH_PGJGDOCBFDP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigAudioBasePath*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAudioBasePath*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGAUDIOBASEPATH_PGJGDOCBFDP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
