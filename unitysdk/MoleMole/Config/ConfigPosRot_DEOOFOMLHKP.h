#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigPosRot; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGPOSROT_DEOOFOMLHKP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA41E90)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_DEOOFOMLHKP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA41EA0)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_DEOOFOMLHKP_WRITE_OFFSET UNITYSDK_OFFSET(0x1DA42620)
#define MOLEMOLE_CONFIG_CONFIGPOSROT_DEOOFOMLHKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA42A70)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigPosRot_DEOOFOMLHKP_TypeDefinitionIndex = 64808;

	class ConfigPosRot_DEOOFOMLHKP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_DEOOFOMLHKP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_DEOOFOMLHKP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigPosRot*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigPosRot*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_DEOOFOMLHKP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigPosRot*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPosRot*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGPOSROT_DEOOFOMLHKP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
