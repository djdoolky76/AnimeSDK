#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalJumpChapterNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALJUMPCHAPTERNODE_GELODLCDDHM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x147DB110)
#define MOLEMOLE_GALGAME_GALJUMPCHAPTERNODE_GELODLCDDHM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x147DB120)
#define MOLEMOLE_GALGAME_GALJUMPCHAPTERNODE_GELODLCDDHM_WRITE_OFFSET UNITYSDK_OFFSET(0x147DB4D0)
#define MOLEMOLE_GALGAME_GALJUMPCHAPTERNODE_GELODLCDDHM__CTOR_OFFSET UNITYSDK_OFFSET(0x147DB700)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalJumpChapterNode_GELODLCDDHM_TypeDefinitionIndex = 96259;

	class GalJumpChapterNode_GELODLCDDHM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALJUMPCHAPTERNODE_GELODLCDDHM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALJUMPCHAPTERNODE_GELODLCDDHM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalJumpChapterNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalJumpChapterNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALJUMPCHAPTERNODE_GELODLCDDHM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalJumpChapterNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalJumpChapterNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALJUMPCHAPTERNODE_GELODLCDDHM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
