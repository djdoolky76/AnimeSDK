#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSpecialEffectHitWall; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGSPECIALEFFECTHITWALL_NODEKFPJOOP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA516A0)
#define MOLEMOLE_CONFIG_CONFIGSPECIALEFFECTHITWALL_NODEKFPJOOP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA516B0)
#define MOLEMOLE_CONFIG_CONFIGSPECIALEFFECTHITWALL_NODEKFPJOOP_WRITE_OFFSET UNITYSDK_OFFSET(0x1DA51840)
#define MOLEMOLE_CONFIG_CONFIGSPECIALEFFECTHITWALL_NODEKFPJOOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA51960)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSpecialEffectHitWall_NODEKFPJOOP_TypeDefinitionIndex = 41155;

	class ConfigSpecialEffectHitWall_NODEKFPJOOP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPECIALEFFECTHITWALL_NODEKFPJOOP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPECIALEFFECTHITWALL_NODEKFPJOOP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSpecialEffectHitWall*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSpecialEffectHitWall*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPECIALEFFECTHITWALL_NODEKFPJOOP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSpecialEffectHitWall*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSpecialEffectHitWall*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPECIALEFFECTHITWALL_NODEKFPJOOP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
