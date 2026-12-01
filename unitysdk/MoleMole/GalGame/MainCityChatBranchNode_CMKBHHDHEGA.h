#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatBranchNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATBRANCHNODE_CMKBHHDHEGA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x172560D0)
#define MOLEMOLE_GALGAME_MAINCITYCHATBRANCHNODE_CMKBHHDHEGA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x172560E0)
#define MOLEMOLE_GALGAME_MAINCITYCHATBRANCHNODE_CMKBHHDHEGA_WRITE_OFFSET UNITYSDK_OFFSET(0x17256490)
#define MOLEMOLE_GALGAME_MAINCITYCHATBRANCHNODE_CMKBHHDHEGA__CTOR_OFFSET UNITYSDK_OFFSET(0x172566C0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatBranchNode_CMKBHHDHEGA_TypeDefinitionIndex = 83556;

	class MainCityChatBranchNode_CMKBHHDHEGA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBRANCHNODE_CMKBHHDHEGA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBRANCHNODE_CMKBHHDHEGA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatBranchNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatBranchNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBRANCHNODE_CMKBHHDHEGA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatBranchNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatBranchNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBRANCHNODE_CMKBHHDHEGA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
