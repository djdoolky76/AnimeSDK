#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHollowPlayer; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYER_MMHGKICOPCC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x175F3CE0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYER_MMHGKICOPCC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x175F3CF0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYER_MMHGKICOPCC_WRITE_OFFSET UNITYSDK_OFFSET(0x175F3F70)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYER_MMHGKICOPCC__CTOR_OFFSET UNITYSDK_OFFSET(0x175F4120)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowPlayer_MMHGKICOPCC_TypeDefinitionIndex = 92538;

	class ConfigHollowPlayer_MMHGKICOPCC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYER_MMHGKICOPCC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYER_MMHGKICOPCC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHollowPlayer*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHollowPlayer*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYER_MMHGKICOPCC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHollowPlayer*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowPlayer*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWPLAYER_MMHGKICOPCC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
