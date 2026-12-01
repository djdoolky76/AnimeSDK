#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class TagGroupAniPair; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_TAGGROUPANIPAIR_DONDJFFAJLF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x17257D30)
#define MOLEMOLE_GALGAME_TAGGROUPANIPAIR_DONDJFFAJLF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17257D40)
#define MOLEMOLE_GALGAME_TAGGROUPANIPAIR_DONDJFFAJLF_WRITE_OFFSET UNITYSDK_OFFSET(0x17257ED0)
#define MOLEMOLE_GALGAME_TAGGROUPANIPAIR_DONDJFFAJLF__CTOR_OFFSET UNITYSDK_OFFSET(0x17257FF0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int TagGroupAniPair_DONDJFFAJLF_TypeDefinitionIndex = 73034;

	class TagGroupAniPair_DONDJFFAJLF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGGROUPANIPAIR_DONDJFFAJLF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGGROUPANIPAIR_DONDJFFAJLF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::TagGroupAniPair*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::TagGroupAniPair*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGGROUPANIPAIR_DONDJFFAJLF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::TagGroupAniPair*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::TagGroupAniPair*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGGROUPANIPAIR_DONDJFFAJLF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
