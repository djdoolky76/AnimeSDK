#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalPlayStoryMultiSpeakerNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALPLAYSTORYMULTISPEAKERNODE_OELJLCLKFPI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x131792F0)
#define MOLEMOLE_GALGAME_GALPLAYSTORYMULTISPEAKERNODE_OELJLCLKFPI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13179300)
#define MOLEMOLE_GALGAME_GALPLAYSTORYMULTISPEAKERNODE_OELJLCLKFPI_WRITE_OFFSET UNITYSDK_OFFSET(0x131799D0)
#define MOLEMOLE_GALGAME_GALPLAYSTORYMULTISPEAKERNODE_OELJLCLKFPI__CTOR_OFFSET UNITYSDK_OFFSET(0x13179DC0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalPlayStoryMultiSpeakerNode_OELJLCLKFPI_TypeDefinitionIndex = 88404;

	class GalPlayStoryMultiSpeakerNode_OELJLCLKFPI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSTORYMULTISPEAKERNODE_OELJLCLKFPI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSTORYMULTISPEAKERNODE_OELJLCLKFPI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalPlayStoryMultiSpeakerNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalPlayStoryMultiSpeakerNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSTORYMULTISPEAKERNODE_OELJLCLKFPI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalPlayStoryMultiSpeakerNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayStoryMultiSpeakerNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYSTORYMULTISPEAKERNODE_OELJLCLKFPI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
