#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatTransitionStartNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE_OHGLINEBEJM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x147DE180)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE_OHGLINEBEJM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x147DE190)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE_OHGLINEBEJM_WRITE_OFFSET UNITYSDK_OFFSET(0x147DE3E0)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE_OHGLINEBEJM__CTOR_OFFSET UNITYSDK_OFFSET(0x147DE560)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatTransitionStartNode_OHGLINEBEJM_TypeDefinitionIndex = 69300;

	class MainCityChatTransitionStartNode_OHGLINEBEJM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE_OHGLINEBEJM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE_OHGLINEBEJM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatTransitionStartNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionStartNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE_OHGLINEBEJM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatTransitionStartNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionStartNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONSTARTNODE_OHGLINEBEJM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
