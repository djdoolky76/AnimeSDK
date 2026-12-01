#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class TagGroupBoolPair; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_TAGGROUPBOOLPAIR_BLJKOFOOGKK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD38E20)
#define MOLEMOLE_GALGAME_TAGGROUPBOOLPAIR_BLJKOFOOGKK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD38E30)
#define MOLEMOLE_GALGAME_TAGGROUPBOOLPAIR_BLJKOFOOGKK_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD38FC0)
#define MOLEMOLE_GALGAME_TAGGROUPBOOLPAIR_BLJKOFOOGKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD390E0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int TagGroupBoolPair_BLJKOFOOGKK_TypeDefinitionIndex = 48798;

	class TagGroupBoolPair_BLJKOFOOGKK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGGROUPBOOLPAIR_BLJKOFOOGKK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGGROUPBOOLPAIR_BLJKOFOOGKK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::TagGroupBoolPair*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::TagGroupBoolPair*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGGROUPBOOLPAIR_BLJKOFOOGKK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::TagGroupBoolPair*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::TagGroupBoolPair*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGGROUPBOOLPAIR_BLJKOFOOGKK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
