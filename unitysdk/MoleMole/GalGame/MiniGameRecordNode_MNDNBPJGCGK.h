#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MiniGameRecordNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MINIGAMERECORDNODE_MNDNBPJGCGK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1343C1C0)
#define MOLEMOLE_GALGAME_MINIGAMERECORDNODE_MNDNBPJGCGK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1343C1D0)
#define MOLEMOLE_GALGAME_MINIGAMERECORDNODE_MNDNBPJGCGK_WRITE_OFFSET UNITYSDK_OFFSET(0x1343C4E0)
#define MOLEMOLE_GALGAME_MINIGAMERECORDNODE_MNDNBPJGCGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1343C6C0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MiniGameRecordNode_MNDNBPJGCGK_TypeDefinitionIndex = 81321;

	class MiniGameRecordNode_MNDNBPJGCGK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MINIGAMERECORDNODE_MNDNBPJGCGK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MINIGAMERECORDNODE_MNDNBPJGCGK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MiniGameRecordNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MiniGameRecordNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MINIGAMERECORDNODE_MNDNBPJGCGK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MiniGameRecordNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MiniGameRecordNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MINIGAMERECORDNODE_MNDNBPJGCGK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
