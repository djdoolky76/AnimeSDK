#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalGamePictureDisplayAction; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALGAMEPICTUREDISPLAYACTION_MICLDNAPPGB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD36E80)
#define MOLEMOLE_GALGAME_GALGAMEPICTUREDISPLAYACTION_MICLDNAPPGB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD36E90)
#define MOLEMOLE_GALGAME_GALGAMEPICTUREDISPLAYACTION_MICLDNAPPGB_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD37020)
#define MOLEMOLE_GALGAME_GALGAMEPICTUREDISPLAYACTION_MICLDNAPPGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD37140)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalGamePictureDisplayAction_MICLDNAPPGB_TypeDefinitionIndex = 41054;

	class GalGamePictureDisplayAction_MICLDNAPPGB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEPICTUREDISPLAYACTION_MICLDNAPPGB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEPICTUREDISPLAYACTION_MICLDNAPPGB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalGamePictureDisplayAction*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalGamePictureDisplayAction*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEPICTUREDISPLAYACTION_MICLDNAPPGB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalGamePictureDisplayAction*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalGamePictureDisplayAction*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEPICTUREDISPLAYACTION_MICLDNAPPGB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
