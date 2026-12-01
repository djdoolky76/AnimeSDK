#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalGameDynamicPictureDisplayAction; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALGAMEDYNAMICPICTUREDISPLAYACTION_NPLMHKAIFEF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x17255370)
#define MOLEMOLE_GALGAME_GALGAMEDYNAMICPICTUREDISPLAYACTION_NPLMHKAIFEF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17255380)
#define MOLEMOLE_GALGAME_GALGAMEDYNAMICPICTUREDISPLAYACTION_NPLMHKAIFEF_WRITE_OFFSET UNITYSDK_OFFSET(0x172557D0)
#define MOLEMOLE_GALGAME_GALGAMEDYNAMICPICTUREDISPLAYACTION_NPLMHKAIFEF__CTOR_OFFSET UNITYSDK_OFFSET(0x17255A60)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalGameDynamicPictureDisplayAction_NPLMHKAIFEF_TypeDefinitionIndex = 78488;

	class GalGameDynamicPictureDisplayAction_NPLMHKAIFEF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEDYNAMICPICTUREDISPLAYACTION_NPLMHKAIFEF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEDYNAMICPICTUREDISPLAYACTION_NPLMHKAIFEF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalGameDynamicPictureDisplayAction*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalGameDynamicPictureDisplayAction*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEDYNAMICPICTUREDISPLAYACTION_NPLMHKAIFEF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalGameDynamicPictureDisplayAction*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalGameDynamicPictureDisplayAction*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEDYNAMICPICTUREDISPLAYACTION_NPLMHKAIFEF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
