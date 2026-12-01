#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class TagStringPair; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_TAGSTRINGPAIR_JOFEEICLFBL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD39120)
#define MOLEMOLE_GALGAME_TAGSTRINGPAIR_JOFEEICLFBL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD39130)
#define MOLEMOLE_GALGAME_TAGSTRINGPAIR_JOFEEICLFBL_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD392C0)
#define MOLEMOLE_GALGAME_TAGSTRINGPAIR_JOFEEICLFBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD393E0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int TagStringPair_JOFEEICLFBL_TypeDefinitionIndex = 74879;

	class TagStringPair_JOFEEICLFBL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGSTRINGPAIR_JOFEEICLFBL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGSTRINGPAIR_JOFEEICLFBL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::TagStringPair*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::TagStringPair*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGSTRINGPAIR_JOFEEICLFBL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::TagStringPair*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::TagStringPair*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TAGSTRINGPAIR_JOFEEICLFBL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
