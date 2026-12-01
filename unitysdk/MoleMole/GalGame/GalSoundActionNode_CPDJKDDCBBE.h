#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalSoundActionNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALSOUNDACTIONNODE_CPDJKDDCBBE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C2E7DB0)
#define MOLEMOLE_GALGAME_GALSOUNDACTIONNODE_CPDJKDDCBBE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C2E7DC0)
#define MOLEMOLE_GALGAME_GALSOUNDACTIONNODE_CPDJKDDCBBE_WRITE_OFFSET UNITYSDK_OFFSET(0x1C2E80D0)
#define MOLEMOLE_GALGAME_GALSOUNDACTIONNODE_CPDJKDDCBBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2E82A0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalSoundActionNode_CPDJKDDCBBE_TypeDefinitionIndex = 66295;

	class GalSoundActionNode_CPDJKDDCBBE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSOUNDACTIONNODE_CPDJKDDCBBE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSOUNDACTIONNODE_CPDJKDDCBBE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalSoundActionNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalSoundActionNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSOUNDACTIONNODE_CPDJKDDCBBE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalSoundActionNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalSoundActionNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSOUNDACTIONNODE_CPDJKDDCBBE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
