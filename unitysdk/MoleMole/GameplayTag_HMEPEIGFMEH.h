#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GAMEPLAYTAG_HMEPEIGFMEH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x172585D0)
#define MOLEMOLE_GAMEPLAYTAG_HMEPEIGFMEH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x172585E0)
#define MOLEMOLE_GAMEPLAYTAG_HMEPEIGFMEH_WRITE_OFFSET UNITYSDK_OFFSET(0x172586A0)
#define MOLEMOLE_GAMEPLAYTAG_HMEPEIGFMEH__CTOR_OFFSET UNITYSDK_OFFSET(0x17258750)

namespace MoleMole
{
	inline static constexpr unsigned int GameplayTag_HMEPEIGFMEH_TypeDefinitionIndex = 94861;

	class GameplayTag_HMEPEIGFMEH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYTAG_HMEPEIGFMEH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYTAG_HMEPEIGFMEH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GameplayTag& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameplayTag&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYTAG_HMEPEIGFMEH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GameplayTag& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GameplayTag&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPLAYTAG_HMEPEIGFMEH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
