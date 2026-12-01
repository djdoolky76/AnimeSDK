#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatTransitionNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONNODE_CEMNGAGKLEH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1185F370)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONNODE_CEMNGAGKLEH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1185F380)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONNODE_CEMNGAGKLEH_WRITE_OFFSET UNITYSDK_OFFSET(0x1185F5D0)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONNODE_CEMNGAGKLEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1185F750)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatTransitionNode_CEMNGAGKLEH_TypeDefinitionIndex = 93336;

	class MainCityChatTransitionNode_CEMNGAGKLEH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONNODE_CEMNGAGKLEH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONNODE_CEMNGAGKLEH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatTransitionNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONNODE_CEMNGAGKLEH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatTransitionNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONNODE_CEMNGAGKLEH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
