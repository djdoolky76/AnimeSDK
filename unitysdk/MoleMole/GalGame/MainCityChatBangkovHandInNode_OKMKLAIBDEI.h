#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatBangkovHandInNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE_OKMKLAIBDEI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x17255AA0)
#define MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE_OKMKLAIBDEI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17255AB0)
#define MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE_OKMKLAIBDEI_WRITE_OFFSET UNITYSDK_OFFSET(0x17255E60)
#define MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE_OKMKLAIBDEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17256090)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatBangkovHandInNode_OKMKLAIBDEI_TypeDefinitionIndex = 89435;

	class MainCityChatBangkovHandInNode_OKMKLAIBDEI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE_OKMKLAIBDEI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE_OKMKLAIBDEI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatBangkovHandInNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatBangkovHandInNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE_OKMKLAIBDEI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatBangkovHandInNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatBangkovHandInNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBANGKOVHANDINNODE_OKMKLAIBDEI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
