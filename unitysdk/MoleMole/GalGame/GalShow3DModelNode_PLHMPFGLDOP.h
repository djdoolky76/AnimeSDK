#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalShow3DModelNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALSHOW3DMODELNODE_PLHMPFGLDOP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B930C40)
#define MOLEMOLE_GALGAME_GALSHOW3DMODELNODE_PLHMPFGLDOP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B930C50)
#define MOLEMOLE_GALGAME_GALSHOW3DMODELNODE_PLHMPFGLDOP_WRITE_OFFSET UNITYSDK_OFFSET(0x1B931000)
#define MOLEMOLE_GALGAME_GALSHOW3DMODELNODE_PLHMPFGLDOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B931230)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalShow3DModelNode_PLHMPFGLDOP_TypeDefinitionIndex = 74068;

	class GalShow3DModelNode_PLHMPFGLDOP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSHOW3DMODELNODE_PLHMPFGLDOP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSHOW3DMODELNODE_PLHMPFGLDOP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalShow3DModelNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalShow3DModelNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSHOW3DMODELNODE_PLHMPFGLDOP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalShow3DModelNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalShow3DModelNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALSHOW3DMODELNODE_PLHMPFGLDOP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
