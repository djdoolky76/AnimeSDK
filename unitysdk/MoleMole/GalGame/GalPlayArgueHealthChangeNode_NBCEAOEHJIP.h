#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalPlayArgueHealthChangeNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALPLAYARGUEHEALTHCHANGENODE_NBCEAOEHJIP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x150FD400)
#define MOLEMOLE_GALGAME_GALPLAYARGUEHEALTHCHANGENODE_NBCEAOEHJIP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x150FD410)
#define MOLEMOLE_GALGAME_GALPLAYARGUEHEALTHCHANGENODE_NBCEAOEHJIP_WRITE_OFFSET UNITYSDK_OFFSET(0x150FD9A0)
#define MOLEMOLE_GALGAME_GALPLAYARGUEHEALTHCHANGENODE_NBCEAOEHJIP__CTOR_OFFSET UNITYSDK_OFFSET(0x150FDCE0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalPlayArgueHealthChangeNode_NBCEAOEHJIP_TypeDefinitionIndex = 67789;

	class GalPlayArgueHealthChangeNode_NBCEAOEHJIP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYARGUEHEALTHCHANGENODE_NBCEAOEHJIP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYARGUEHEALTHCHANGENODE_NBCEAOEHJIP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalPlayArgueHealthChangeNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalPlayArgueHealthChangeNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYARGUEHEALTHCHANGENODE_NBCEAOEHJIP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalPlayArgueHealthChangeNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayArgueHealthChangeNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYARGUEHEALTHCHANGENODE_NBCEAOEHJIP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
