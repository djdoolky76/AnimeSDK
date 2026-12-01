#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatModifyCameraNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATMODIFYCAMERANODE_LKEMDDGALIG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1317C220)
#define MOLEMOLE_GALGAME_MAINCITYCHATMODIFYCAMERANODE_LKEMDDGALIG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1317C230)
#define MOLEMOLE_GALGAME_MAINCITYCHATMODIFYCAMERANODE_LKEMDDGALIG_WRITE_OFFSET UNITYSDK_OFFSET(0x1317C540)
#define MOLEMOLE_GALGAME_MAINCITYCHATMODIFYCAMERANODE_LKEMDDGALIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1317C720)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatModifyCameraNode_LKEMDDGALIG_TypeDefinitionIndex = 85746;

	class MainCityChatModifyCameraNode_LKEMDDGALIG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATMODIFYCAMERANODE_LKEMDDGALIG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATMODIFYCAMERANODE_LKEMDDGALIG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatModifyCameraNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatModifyCameraNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATMODIFYCAMERANODE_LKEMDDGALIG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatModifyCameraNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatModifyCameraNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATMODIFYCAMERANODE_LKEMDDGALIG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
