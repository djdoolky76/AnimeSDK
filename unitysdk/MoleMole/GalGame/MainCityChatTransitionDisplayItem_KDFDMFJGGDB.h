#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatTransitionDisplayItem; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDISPLAYITEM_KDFDMFJGGDB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16484D90)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDISPLAYITEM_KDFDMFJGGDB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16484DA0)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDISPLAYITEM_KDFDMFJGGDB_WRITE_OFFSET UNITYSDK_OFFSET(0x16485150)
#define MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDISPLAYITEM_KDFDMFJGGDB__CTOR_OFFSET UNITYSDK_OFFSET(0x16485380)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatTransitionDisplayItem_KDFDMFJGGDB_TypeDefinitionIndex = 55954;

	class MainCityChatTransitionDisplayItem_KDFDMFJGGDB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDISPLAYITEM_KDFDMFJGGDB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDISPLAYITEM_KDFDMFJGGDB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatTransitionDisplayItem*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionDisplayItem*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDISPLAYITEM_KDFDMFJGGDB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatTransitionDisplayItem*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionDisplayItem*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATTRANSITIONDISPLAYITEM_KDFDMFJGGDB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
