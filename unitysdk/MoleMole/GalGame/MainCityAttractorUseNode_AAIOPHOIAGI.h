#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityAttractorUseNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYATTRACTORUSENODE_AAIOPHOIAGI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x164842E0)
#define MOLEMOLE_GALGAME_MAINCITYATTRACTORUSENODE_AAIOPHOIAGI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x164842F0)
#define MOLEMOLE_GALGAME_MAINCITYATTRACTORUSENODE_AAIOPHOIAGI_WRITE_OFFSET UNITYSDK_OFFSET(0x16484600)
#define MOLEMOLE_GALGAME_MAINCITYATTRACTORUSENODE_AAIOPHOIAGI__CTOR_OFFSET UNITYSDK_OFFSET(0x164847E0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityAttractorUseNode_AAIOPHOIAGI_TypeDefinitionIndex = 49873;

	class MainCityAttractorUseNode_AAIOPHOIAGI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYATTRACTORUSENODE_AAIOPHOIAGI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYATTRACTORUSENODE_AAIOPHOIAGI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityAttractorUseNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityAttractorUseNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYATTRACTORUSENODE_AAIOPHOIAGI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityAttractorUseNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityAttractorUseNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYATTRACTORUSENODE_AAIOPHOIAGI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
