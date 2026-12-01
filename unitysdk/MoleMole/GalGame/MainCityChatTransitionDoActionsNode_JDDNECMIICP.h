#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatTransitionDoActionsNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDOACTIONSNODE_JDDNECMIICP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x12A994F0)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDOACTIONSNODE_JDDNECMIICP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x12A99500)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDOACTIONSNODE_JDDNECMIICP_WRITE_OFFSET UNITYSDK_OFFSET(0x12A9B060)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDOACTIONSNODE_JDDNECMIICP__CTOR_OFFSET UNITYSDK_OFFSET(0x12A9BFF0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatTransitionDoActionsNode_JDDNECMIICP_TypeDefinitionIndex = 88507;

	class MainCityChatTransitionDoActionsNode_JDDNECMIICP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDOACTIONSNODE_JDDNECMIICP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDOACTIONSNODE_JDDNECMIICP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDOACTIONSNODE_JDDNECMIICP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionDoActionsNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDOACTIONSNODE_JDDNECMIICP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
