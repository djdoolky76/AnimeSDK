#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class ChatPlusInitCfg; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_CHATPLUSINITCFG_MJJKFIDILDD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD35180)
#define MOLEMOLE_GALGAME_CHATPLUSINITCFG_MJJKFIDILDD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD35190)
#define MOLEMOLE_GALGAME_CHATPLUSINITCFG_MJJKFIDILDD_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD36140)
#define MOLEMOLE_GALGAME_CHATPLUSINITCFG_MJJKFIDILDD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD36A20)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int ChatPlusInitCfg_MJJKFIDILDD_TypeDefinitionIndex = 97031;

	class ChatPlusInitCfg_MJJKFIDILDD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHATPLUSINITCFG_MJJKFIDILDD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHATPLUSINITCFG_MJJKFIDILDD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::ChatPlusInitCfg*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::ChatPlusInitCfg*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHATPLUSINITCFG_MJJKFIDILDD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::ChatPlusInitCfg*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::ChatPlusInitCfg*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_CHATPLUSINITCFG_MJJKFIDILDD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
