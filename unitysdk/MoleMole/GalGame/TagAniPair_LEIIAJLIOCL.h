#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class TagAniPair; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_TAGANIPAIR_LEIIAJLIOCL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13D12B40)
#define MOLEMOLE_GALGAME_TAGANIPAIR_LEIIAJLIOCL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13D12B50)
#define MOLEMOLE_GALGAME_TAGANIPAIR_LEIIAJLIOCL_WRITE_OFFSET UNITYSDK_OFFSET(0x13D12CE0)
#define MOLEMOLE_GALGAME_TAGANIPAIR_LEIIAJLIOCL__CTOR_OFFSET UNITYSDK_OFFSET(0x13D12E00)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int TagAniPair_LEIIAJLIOCL_TypeDefinitionIndex = 81228;

	class TagAniPair_LEIIAJLIOCL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGANIPAIR_LEIIAJLIOCL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGANIPAIR_LEIIAJLIOCL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::TagAniPair*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::TagAniPair*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGANIPAIR_LEIIAJLIOCL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::TagAniPair*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::TagAniPair*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGANIPAIR_LEIIAJLIOCL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
