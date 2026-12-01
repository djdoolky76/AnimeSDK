#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalPlaySubStoryNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALPLAYSUBSTORYNODE_HGJLIEOKODL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C2E6EB0)
#define MOLEMOLE_GALGAME_GALPLAYSUBSTORYNODE_HGJLIEOKODL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C2E6EC0)
#define MOLEMOLE_GALGAME_GALPLAYSUBSTORYNODE_HGJLIEOKODL_WRITE_OFFSET UNITYSDK_OFFSET(0x1C2E7820)
#define MOLEMOLE_GALGAME_GALPLAYSUBSTORYNODE_HGJLIEOKODL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2E7D70)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalPlaySubStoryNode_HGJLIEOKODL_TypeDefinitionIndex = 74273;

	class GalPlaySubStoryNode_HGJLIEOKODL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSUBSTORYNODE_HGJLIEOKODL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSUBSTORYNODE_HGJLIEOKODL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalPlaySubStoryNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalPlaySubStoryNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSUBSTORYNODE_HGJLIEOKODL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalPlaySubStoryNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlaySubStoryNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSUBSTORYNODE_HGJLIEOKODL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
