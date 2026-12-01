#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class CharacterScriptConfig_ConfigCustomPropertyUI; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CHARACTERSCRIPTCONFIG_CONFIGCUSTOMPROPERTYUI_AEHEACCLBFB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x10865F70)
#define MOLEMOLE_CHARACTERSCRIPTCONFIG_CONFIGCUSTOMPROPERTYUI_AEHEACCLBFB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x10865F80)
#define MOLEMOLE_CHARACTERSCRIPTCONFIG_CONFIGCUSTOMPROPERTYUI_AEHEACCLBFB_WRITE_OFFSET UNITYSDK_OFFSET(0x10866660)
#define MOLEMOLE_CHARACTERSCRIPTCONFIG_CONFIGCUSTOMPROPERTYUI_AEHEACCLBFB__CTOR_OFFSET UNITYSDK_OFFSET(0x10866A50)

namespace MoleMole
{
	inline static constexpr unsigned int CharacterScriptConfig_ConfigCustomPropertyUI_AEHEACCLBFB_TypeDefinitionIndex = 77729;

	class CharacterScriptConfig_ConfigCustomPropertyUI_AEHEACCLBFB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHARACTERSCRIPTCONFIG_CONFIGCUSTOMPROPERTYUI_AEHEACCLBFB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CHARACTERSCRIPTCONFIG_CONFIGCUSTOMPROPERTYUI_AEHEACCLBFB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::CharacterScriptConfig_ConfigCustomPropertyUI*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::CharacterScriptConfig_ConfigCustomPropertyUI*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CHARACTERSCRIPTCONFIG_CONFIGCUSTOMPROPERTYUI_AEHEACCLBFB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::CharacterScriptConfig_ConfigCustomPropertyUI*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::CharacterScriptConfig_ConfigCustomPropertyUI*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CHARACTERSCRIPTCONFIG_CONFIGCUSTOMPROPERTYUI_AEHEACCLBFB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
