#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSoundAction_SetState; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETSTATE_AFMEJNOFHDP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C140AD0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETSTATE_AFMEJNOFHDP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C140AE0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETSTATE_AFMEJNOFHDP_WRITE_OFFSET UNITYSDK_OFFSET(0x1C140D30)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETSTATE_AFMEJNOFHDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C140EB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_SetState_AFMEJNOFHDP_TypeDefinitionIndex = 76940;

	class ConfigSoundAction_SetState_AFMEJNOFHDP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETSTATE_AFMEJNOFHDP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETSTATE_AFMEJNOFHDP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSoundAction_SetState*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSoundAction_SetState*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETSTATE_AFMEJNOFHDP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSoundAction_SetState*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSoundAction_SetState*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETSTATE_AFMEJNOFHDP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
