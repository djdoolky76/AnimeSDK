#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalPlayArgueSettleNode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALPLAYARGUESETTLENODE_PAAJGECCKKL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x150FDD20)
#define MOLEMOLE_GALGAME_GALPLAYARGUESETTLENODE_PAAJGECCKKL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x150FDD30)
#define MOLEMOLE_GALGAME_GALPLAYARGUESETTLENODE_PAAJGECCKKL_WRITE_OFFSET UNITYSDK_OFFSET(0x150FE2C0)
#define MOLEMOLE_GALGAME_GALPLAYARGUESETTLENODE_PAAJGECCKKL__CTOR_OFFSET UNITYSDK_OFFSET(0x150FE600)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalPlayArgueSettleNode_PAAJGECCKKL_TypeDefinitionIndex = 77904;

	class GalPlayArgueSettleNode_PAAJGECCKKL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYARGUESETTLENODE_PAAJGECCKKL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYARGUESETTLENODE_PAAJGECCKKL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalPlayArgueSettleNode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalPlayArgueSettleNode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYARGUESETTLENODE_PAAJGECCKKL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalPlayArgueSettleNode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayArgueSettleNode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYARGUESETTLENODE_PAAJGECCKKL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
