#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class BabelTowerRankConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_BABELTOWERRANKCONFIG_BOAPELKBOGI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16BCE130)
#define MOLEMOLE_BABELTOWERRANKCONFIG_BOAPELKBOGI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16BCE140)
#define MOLEMOLE_BABELTOWERRANKCONFIG_BOAPELKBOGI_WRITE_OFFSET UNITYSDK_OFFSET(0x16BCE2D0)
#define MOLEMOLE_BABELTOWERRANKCONFIG_BOAPELKBOGI__CTOR_OFFSET UNITYSDK_OFFSET(0x16BCE3F0)

namespace MoleMole
{
	inline static constexpr unsigned int BabelTowerRankConfig_BOAPELKBOGI_TypeDefinitionIndex = 43502;

	class BabelTowerRankConfig_BOAPELKBOGI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BABELTOWERRANKCONFIG_BOAPELKBOGI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BABELTOWERRANKCONFIG_BOAPELKBOGI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::BabelTowerRankConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::BabelTowerRankConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BABELTOWERRANKCONFIG_BOAPELKBOGI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::BabelTowerRankConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::BabelTowerRankConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_BABELTOWERRANKCONFIG_BOAPELKBOGI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
