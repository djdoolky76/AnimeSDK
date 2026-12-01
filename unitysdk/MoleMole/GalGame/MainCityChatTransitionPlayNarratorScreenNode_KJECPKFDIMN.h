#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatTransitionPlayNarratorScreenNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONPLAYNARRATORSCREENNODE_KJECPKFDIMN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C2E9EB0)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONPLAYNARRATORSCREENNODE_KJECPKFDIMN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C2E9EC0)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONPLAYNARRATORSCREENNODE_KJECPKFDIMN_WRITE_OFFSET UNITYSDK_OFFSET(0x1C2EA3B0)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONPLAYNARRATORSCREENNODE_KJECPKFDIMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2EA690)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatTransitionPlayNarratorScreenNode_KJECPKFDIMN_TypeDefinitionIndex = 79802;

	class MainCityChatTransitionPlayNarratorScreenNode_KJECPKFDIMN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONPLAYNARRATORSCREENNODE_KJECPKFDIMN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONPLAYNARRATORSCREENNODE_KJECPKFDIMN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatTransitionPlayNarratorScreenNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionPlayNarratorScreenNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONPLAYNARRATORSCREENNODE_KJECPKFDIMN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatTransitionPlayNarratorScreenNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionPlayNarratorScreenNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONPLAYNARRATORSCREENNODE_KJECPKFDIMN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
