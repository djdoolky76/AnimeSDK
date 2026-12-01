#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalgameArgueNPCEnterAction; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALGAMEARGUENPCENTERACTION_DMPPLMGJDON_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x134377E0)
#define MOLEMOLE_GALGAME_GALGAMEARGUENPCENTERACTION_DMPPLMGJDON_READMEMBER_OFFSET UNITYSDK_OFFSET(0x134377F0)
#define MOLEMOLE_GALGAME_GALGAMEARGUENPCENTERACTION_DMPPLMGJDON_WRITE_OFFSET UNITYSDK_OFFSET(0x134380B0)
#define MOLEMOLE_GALGAME_GALGAMEARGUENPCENTERACTION_DMPPLMGJDON__CTOR_OFFSET UNITYSDK_OFFSET(0x134385B0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalgameArgueNPCEnterAction_DMPPLMGJDON_TypeDefinitionIndex = 43613;

	class GalgameArgueNPCEnterAction_DMPPLMGJDON
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEARGUENPCENTERACTION_DMPPLMGJDON__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEARGUENPCENTERACTION_DMPPLMGJDON_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalgameArgueNPCEnterAction*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalgameArgueNPCEnterAction*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEARGUENPCENTERACTION_DMPPLMGJDON_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalgameArgueNPCEnterAction*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalgameArgueNPCEnterAction*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALGAMEARGUENPCENTERACTION_DMPPLMGJDON_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
