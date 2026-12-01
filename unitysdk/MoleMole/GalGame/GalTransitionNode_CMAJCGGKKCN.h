#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalTransitionNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALTRANSITIONNODE_CMAJCGGKKCN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x19542770)
#define MOLEMOLE_GALGAME_GALTRANSITIONNODE_CMAJCGGKKCN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x19542780)
#define MOLEMOLE_GALGAME_GALTRANSITIONNODE_CMAJCGGKKCN_WRITE_OFFSET UNITYSDK_OFFSET(0x19542BD0)
#define MOLEMOLE_GALGAME_GALTRANSITIONNODE_CMAJCGGKKCN__CTOR_OFFSET UNITYSDK_OFFSET(0x19542E60)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalTransitionNode_CMAJCGGKKCN_TypeDefinitionIndex = 82779;

	class GalTransitionNode_CMAJCGGKKCN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALTRANSITIONNODE_CMAJCGGKKCN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALTRANSITIONNODE_CMAJCGGKKCN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalTransitionNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalTransitionNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALTRANSITIONNODE_CMAJCGGKKCN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalTransitionNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalTransitionNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALTRANSITIONNODE_CMAJCGGKKCN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
