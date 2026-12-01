#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class GalPlayableSegment; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_GALPLAYABLESEGMENT_ANILDACLIOJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x164837B0)
#define MOLEMOLE_GALGAME_GALPLAYABLESEGMENT_ANILDACLIOJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x164837C0)
#define MOLEMOLE_GALGAME_GALPLAYABLESEGMENT_ANILDACLIOJ_WRITE_OFFSET UNITYSDK_OFFSET(0x16483950)
#define MOLEMOLE_GALGAME_GALPLAYABLESEGMENT_ANILDACLIOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16483A70)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalPlayableSegment_ANILDACLIOJ_TypeDefinitionIndex = 66497;

	class GalPlayableSegment_ANILDACLIOJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYABLESEGMENT_ANILDACLIOJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYABLESEGMENT_ANILDACLIOJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::GalPlayableSegment*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::GalPlayableSegment*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYABLESEGMENT_ANILDACLIOJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::GalPlayableSegment*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableSegment*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_GALPLAYABLESEGMENT_ANILDACLIOJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
