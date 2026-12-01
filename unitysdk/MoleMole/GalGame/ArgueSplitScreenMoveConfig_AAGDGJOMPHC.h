#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::GalGame { class ArgueSplitScreenMoveConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_GALGAME_ARGUESPLITSCREENMOVECONFIG_AAGDGJOMPHC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16E57940)
#define MOLEMOLE_GALGAME_ARGUESPLITSCREENMOVECONFIG_AAGDGJOMPHC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16E57950)
#define MOLEMOLE_GALGAME_ARGUESPLITSCREENMOVECONFIG_AAGDGJOMPHC_WRITE_OFFSET UNITYSDK_OFFSET(0x16E57AE0)
#define MOLEMOLE_GALGAME_ARGUESPLITSCREENMOVECONFIG_AAGDGJOMPHC__CTOR_OFFSET UNITYSDK_OFFSET(0x16E57C00)

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int ArgueSplitScreenMoveConfig_AAGDGJOMPHC_TypeDefinitionIndex = 89505;

	class ArgueSplitScreenMoveConfig_AAGDGJOMPHC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_ARGUESPLITSCREENMOVECONFIG_AAGDGJOMPHC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_ARGUESPLITSCREENMOVECONFIG_AAGDGJOMPHC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::GalGame::ArgueSplitScreenMoveConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::ArgueSplitScreenMoveConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_ARGUESPLITSCREENMOVECONFIG_AAGDGJOMPHC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::GalGame::ArgueSplitScreenMoveConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::ArgueSplitScreenMoveConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_GALGAME_ARGUESPLITSCREENMOVECONFIG_AAGDGJOMPHC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
