#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/DebugColor.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_BATTLE_DEBUGCOLOR_IEAHFBMLJEL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18C7E370)
#define MOLEMOLE_BATTLE_DEBUGCOLOR_IEAHFBMLJEL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18C7E380)
#define MOLEMOLE_BATTLE_DEBUGCOLOR_IEAHFBMLJEL_WRITE_OFFSET UNITYSDK_OFFSET(0x18C7E510)
#define MOLEMOLE_BATTLE_DEBUGCOLOR_IEAHFBMLJEL__CTOR_OFFSET UNITYSDK_OFFSET(0x18C7E640)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int DebugColor_IEAHFBMLJEL_TypeDefinitionIndex = 47969;

	class DebugColor_IEAHFBMLJEL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_DEBUGCOLOR_IEAHFBMLJEL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_DEBUGCOLOR_IEAHFBMLJEL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Battle::DebugColor& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::DebugColor&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_DEBUGCOLOR_IEAHFBMLJEL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Battle::DebugColor& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::DebugColor&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_DEBUGCOLOR_IEAHFBMLJEL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
