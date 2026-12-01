#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatBranchItem; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATBRANCHITEM_KKPNDKGGGDN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x152F5EC0)
#define MOLEMOLE_GALGAME_MAINCITYCHATBRANCHITEM_KKPNDKGGGDN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x152F5ED0)
#define MOLEMOLE_GALGAME_MAINCITYCHATBRANCHITEM_KKPNDKGGGDN_WRITE_OFFSET UNITYSDK_OFFSET(0x152F6060)
#define MOLEMOLE_GALGAME_MAINCITYCHATBRANCHITEM_KKPNDKGGGDN__CTOR_OFFSET UNITYSDK_OFFSET(0x152F6180)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatBranchItem_KKPNDKGGGDN_TypeDefinitionIndex = 92188;

	class MainCityChatBranchItem_KKPNDKGGGDN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBRANCHITEM_KKPNDKGGGDN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBRANCHITEM_KKPNDKGGGDN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatBranchItem*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatBranchItem*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBRANCHITEM_KKPNDKGGGDN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatBranchItem*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatBranchItem*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATBRANCHITEM_KKPNDKGGGDN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
