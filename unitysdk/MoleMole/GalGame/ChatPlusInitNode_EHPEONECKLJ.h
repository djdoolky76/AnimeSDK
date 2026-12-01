#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class ChatPlusInitNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_CHATPLUSINITNODE_EHPEONECKLJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD36A60)
#define MOLEMOLE_GALGAME_CHATPLUSINITNODE_EHPEONECKLJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD36A70)
#define MOLEMOLE_GALGAME_CHATPLUSINITNODE_EHPEONECKLJ_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD36CC0)
#define MOLEMOLE_GALGAME_CHATPLUSINITNODE_EHPEONECKLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD36E40)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int ChatPlusInitNode_EHPEONECKLJ_TypeDefinitionIndex = 46929;

	class ChatPlusInitNode_EHPEONECKLJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHATPLUSINITNODE_EHPEONECKLJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHATPLUSINITNODE_EHPEONECKLJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::ChatPlusInitNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::ChatPlusInitNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHATPLUSINITNODE_EHPEONECKLJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::ChatPlusInitNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::ChatPlusInitNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHATPLUSINITNODE_EHPEONECKLJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
