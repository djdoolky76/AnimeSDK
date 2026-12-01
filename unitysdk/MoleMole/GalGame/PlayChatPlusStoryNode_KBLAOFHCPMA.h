#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class PlayChatPlusStoryNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_PLAYCHATPLUSSTORYNODE_KBLAOFHCPMA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x19544D20)
#define MOLEMOLE_GALGAME_PLAYCHATPLUSSTORYNODE_KBLAOFHCPMA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x19544D30)
#define MOLEMOLE_GALGAME_PLAYCHATPLUSSTORYNODE_KBLAOFHCPMA_WRITE_OFFSET UNITYSDK_OFFSET(0x19545870)
#define MOLEMOLE_GALGAME_PLAYCHATPLUSSTORYNODE_KBLAOFHCPMA__CTOR_OFFSET UNITYSDK_OFFSET(0x19545ED0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int PlayChatPlusStoryNode_KBLAOFHCPMA_TypeDefinitionIndex = 72394;

	class PlayChatPlusStoryNode_KBLAOFHCPMA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_PLAYCHATPLUSSTORYNODE_KBLAOFHCPMA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_PLAYCHATPLUSSTORYNODE_KBLAOFHCPMA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::PlayChatPlusStoryNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::PlayChatPlusStoryNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_PLAYCHATPLUSSTORYNODE_KBLAOFHCPMA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::PlayChatPlusStoryNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::PlayChatPlusStoryNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_PLAYCHATPLUSSTORYNODE_KBLAOFHCPMA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
