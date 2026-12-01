#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHitEffect; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGHITEFFECT_DFANFHCNGGH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BE9FC80)
#define MOLEMOLE_CONFIG_CONFIGHITEFFECT_DFANFHCNGGH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BE9FC90)
#define MOLEMOLE_CONFIG_CONFIGHITEFFECT_DFANFHCNGGH_WRITE_OFFSET UNITYSDK_OFFSET(0x1BEA0360)
#define MOLEMOLE_CONFIG_CONFIGHITEFFECT_DFANFHCNGGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEA0750)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHitEffect_DFANFHCNGGH_TypeDefinitionIndex = 84550;

	class ConfigHitEffect_DFANFHCNGGH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHITEFFECT_DFANFHCNGGH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHITEFFECT_DFANFHCNGGH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHitEffect*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHitEffect*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHITEFFECT_DFANFHCNGGH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHitEffect*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHitEffect*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHITEFFECT_DFANFHCNGGH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
