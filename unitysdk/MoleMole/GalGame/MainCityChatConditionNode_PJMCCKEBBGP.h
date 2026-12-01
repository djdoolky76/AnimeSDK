#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatConditionNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATCONDITIONNODE_PJMCCKEBBGP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1317BBF0)
#define MOLEMOLE_GALGAME_MAINCITYCHATCONDITIONNODE_PJMCCKEBBGP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1317BC00)
#define MOLEMOLE_GALGAME_MAINCITYCHATCONDITIONNODE_PJMCCKEBBGP_WRITE_OFFSET UNITYSDK_OFFSET(0x1317BFB0)
#define MOLEMOLE_GALGAME_MAINCITYCHATCONDITIONNODE_PJMCCKEBBGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1317C1E0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatConditionNode_PJMCCKEBBGP_TypeDefinitionIndex = 70520;

	class MainCityChatConditionNode_PJMCCKEBBGP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATCONDITIONNODE_PJMCCKEBBGP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATCONDITIONNODE_PJMCCKEBBGP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatConditionNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatConditionNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATCONDITIONNODE_PJMCCKEBBGP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatConditionNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatConditionNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATCONDITIONNODE_PJMCCKEBBGP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
