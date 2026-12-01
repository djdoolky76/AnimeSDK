#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalPlayPictureStoryNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALPLAYPICTURESTORYNODE_CKMHFLFANKJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B930320)
#define MOLEMOLE_GALGAME_GALPLAYPICTURESTORYNODE_CKMHFLFANKJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B930330)
#define MOLEMOLE_GALGAME_GALPLAYPICTURESTORYNODE_CKMHFLFANKJ_WRITE_OFFSET UNITYSDK_OFFSET(0x1B9308C0)
#define MOLEMOLE_GALGAME_GALPLAYPICTURESTORYNODE_CKMHFLFANKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B930C00)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalPlayPictureStoryNode_CKMHFLFANKJ_TypeDefinitionIndex = 95104;

	class GalPlayPictureStoryNode_CKMHFLFANKJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYPICTURESTORYNODE_CKMHFLFANKJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYPICTURESTORYNODE_CKMHFLFANKJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalPlayPictureStoryNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalPlayPictureStoryNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYPICTURESTORYNODE_CKMHFLFANKJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalPlayPictureStoryNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayPictureStoryNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYPICTURESTORYNODE_CKMHFLFANKJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
