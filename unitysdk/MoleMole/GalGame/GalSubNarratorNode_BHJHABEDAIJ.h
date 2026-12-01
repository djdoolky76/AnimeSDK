#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalSubNarratorNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALSUBNARRATORNODE_BHJHABEDAIJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C2E82E0)
#define MOLEMOLE_GALGAME_GALSUBNARRATORNODE_BHJHABEDAIJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C2E82F0)
#define MOLEMOLE_GALGAME_GALSUBNARRATORNODE_BHJHABEDAIJ_WRITE_OFFSET UNITYSDK_OFFSET(0x1C2E8880)
#define MOLEMOLE_GALGAME_GALSUBNARRATORNODE_BHJHABEDAIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2E8BC0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalSubNarratorNode_BHJHABEDAIJ_TypeDefinitionIndex = 82121;

	class GalSubNarratorNode_BHJHABEDAIJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSUBNARRATORNODE_BHJHABEDAIJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSUBNARRATORNODE_BHJHABEDAIJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalSubNarratorNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalSubNarratorNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSUBNARRATORNODE_BHJHABEDAIJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalSubNarratorNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalSubNarratorNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSUBNARRATORNODE_BHJHABEDAIJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
