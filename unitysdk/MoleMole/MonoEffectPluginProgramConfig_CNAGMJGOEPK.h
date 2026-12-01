#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoEffectPluginProgramConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOEFFECTPLUGINPROGRAMCONFIG_CNAGMJGOEPK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16E81650)
#define MOLEMOLE_MONOEFFECTPLUGINPROGRAMCONFIG_CNAGMJGOEPK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16E81660)
#define MOLEMOLE_MONOEFFECTPLUGINPROGRAMCONFIG_CNAGMJGOEPK_WRITE_OFFSET UNITYSDK_OFFSET(0x16E81730)
#define MOLEMOLE_MONOEFFECTPLUGINPROGRAMCONFIG_CNAGMJGOEPK__CTOR_OFFSET UNITYSDK_OFFSET(0x16E817E0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginProgramConfig_CNAGMJGOEPK_TypeDefinitionIndex = 62426;

	class MonoEffectPluginProgramConfig_CNAGMJGOEPK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINPROGRAMCONFIG_CNAGMJGOEPK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINPROGRAMCONFIG_CNAGMJGOEPK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoEffectPluginProgramConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoEffectPluginProgramConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINPROGRAMCONFIG_CNAGMJGOEPK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoEffectPluginProgramConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectPluginProgramConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINPROGRAMCONFIG_CNAGMJGOEPK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
