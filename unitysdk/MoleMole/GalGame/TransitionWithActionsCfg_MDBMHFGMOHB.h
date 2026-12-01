#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class TransitionWithActionsCfg; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_TRANSITIONWITHACTIONSCFG_MDBMHFGMOHB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16E5C620)
#define MOLEMOLE_GALGAME_TRANSITIONWITHACTIONSCFG_MDBMHFGMOHB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16E5C630)
#define MOLEMOLE_GALGAME_TRANSITIONWITHACTIONSCFG_MDBMHFGMOHB_WRITE_OFFSET UNITYSDK_OFFSET(0x16E5E4D0)
#define MOLEMOLE_GALGAME_TRANSITIONWITHACTIONSCFG_MDBMHFGMOHB__CTOR_OFFSET UNITYSDK_OFFSET(0x16E5F630)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int TransitionWithActionsCfg_MDBMHFGMOHB_TypeDefinitionIndex = 42058;

	class TransitionWithActionsCfg_MDBMHFGMOHB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TRANSITIONWITHACTIONSCFG_MDBMHFGMOHB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TRANSITIONWITHACTIONSCFG_MDBMHFGMOHB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::TransitionWithActionsCfg*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::TransitionWithActionsCfg*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TRANSITIONWITHACTIONSCFG_MDBMHFGMOHB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::TransitionWithActionsCfg*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::TransitionWithActionsCfg*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_TRANSITIONWITHACTIONSCFG_MDBMHFGMOHB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
