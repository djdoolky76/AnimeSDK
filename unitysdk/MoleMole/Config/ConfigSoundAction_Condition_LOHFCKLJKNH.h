#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSoundAction_Condition; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_CONDITION_LOHFCKLJKNH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA4D920)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_CONDITION_LOHFCKLJKNH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA4D930)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_CONDITION_LOHFCKLJKNH_WRITE_OFFSET UNITYSDK_OFFSET(0x1DA4DCE0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_CONDITION_LOHFCKLJKNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA4DF10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_Condition_LOHFCKLJKNH_TypeDefinitionIndex = 56539;

	class ConfigSoundAction_Condition_LOHFCKLJKNH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_CONDITION_LOHFCKLJKNH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_CONDITION_LOHFCKLJKNH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSoundAction_Condition*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSoundAction_Condition*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_CONDITION_LOHFCKLJKNH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSoundAction_Condition*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSoundAction_Condition*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_CONDITION_LOHFCKLJKNH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
