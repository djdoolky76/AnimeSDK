#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatBeginUIGameConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATBEGINUIGAMECONFIG_HJIHCJCBODC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x152F5890)
#define MOLEMOLE_GALGAME_MAINCITYCHATBEGINUIGAMECONFIG_HJIHCJCBODC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x152F58A0)
#define MOLEMOLE_GALGAME_MAINCITYCHATBEGINUIGAMECONFIG_HJIHCJCBODC_WRITE_OFFSET UNITYSDK_OFFSET(0x152F5C50)
#define MOLEMOLE_GALGAME_MAINCITYCHATBEGINUIGAMECONFIG_HJIHCJCBODC__CTOR_OFFSET UNITYSDK_OFFSET(0x152F5E80)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatBeginUIGameConfig_HJIHCJCBODC_TypeDefinitionIndex = 63363;

	class MainCityChatBeginUIGameConfig_HJIHCJCBODC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBEGINUIGAMECONFIG_HJIHCJCBODC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBEGINUIGAMECONFIG_HJIHCJCBODC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatBeginUIGameConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatBeginUIGameConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBEGINUIGAMECONFIG_HJIHCJCBODC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatBeginUIGameConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatBeginUIGameConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBEGINUIGAMECONFIG_HJIHCJCBODC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
