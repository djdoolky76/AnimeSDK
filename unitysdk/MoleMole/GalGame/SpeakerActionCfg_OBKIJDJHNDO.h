#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class SpeakerActionCfg; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_SPEAKERACTIONCFG_OBKIJDJHNDO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16E5BEE0)
#define MOLEMOLE_GALGAME_SPEAKERACTIONCFG_OBKIJDJHNDO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16E5BEF0)
#define MOLEMOLE_GALGAME_SPEAKERACTIONCFG_OBKIJDJHNDO_WRITE_OFFSET UNITYSDK_OFFSET(0x16E5C340)
#define MOLEMOLE_GALGAME_SPEAKERACTIONCFG_OBKIJDJHNDO__CTOR_OFFSET UNITYSDK_OFFSET(0x16E5C5D0)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int SpeakerActionCfg_OBKIJDJHNDO_TypeDefinitionIndex = 65423;

	class SpeakerActionCfg_OBKIJDJHNDO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_SPEAKERACTIONCFG_OBKIJDJHNDO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_SPEAKERACTIONCFG_OBKIJDJHNDO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::SpeakerActionCfg*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::SpeakerActionCfg*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_SPEAKERACTIONCFG_OBKIJDJHNDO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::SpeakerActionCfg*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::SpeakerActionCfg*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_SPEAKERACTIONCFG_OBKIJDJHNDO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
