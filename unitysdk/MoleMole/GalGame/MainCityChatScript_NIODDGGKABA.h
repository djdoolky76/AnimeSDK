#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class MainCityChatScript; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_MAINCITYCHATSCRIPT_NIODDGGKABA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1317CB80)
#define MOLEMOLE_GALGAME_MAINCITYCHATSCRIPT_NIODDGGKABA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1317CB90)
#define MOLEMOLE_GALGAME_MAINCITYCHATSCRIPT_NIODDGGKABA_WRITE_OFFSET UNITYSDK_OFFSET(0x1317CC60)
#define MOLEMOLE_GALGAME_MAINCITYCHATSCRIPT_NIODDGGKABA__CTOR_OFFSET UNITYSDK_OFFSET(0x1317CD10)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int MainCityChatScript_NIODDGGKABA_TypeDefinitionIndex = 44514;

	class MainCityChatScript_NIODDGGKABA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATSCRIPT_NIODDGGKABA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATSCRIPT_NIODDGGKABA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::MainCityChatScript*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::MainCityChatScript*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATSCRIPT_NIODDGGKABA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::MainCityChatScript*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatScript*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_MAINCITYCHATSCRIPT_NIODDGGKABA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
