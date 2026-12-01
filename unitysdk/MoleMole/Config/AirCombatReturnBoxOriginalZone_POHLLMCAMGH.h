#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AirCombatReturnBoxOriginalZone; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_AIRCOMBATRETURNBOXORIGINALZONE_POHLLMCAMGH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BE8B2E0)
#define MOLEMOLE_CONFIG_AIRCOMBATRETURNBOXORIGINALZONE_POHLLMCAMGH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BE8B2F0)
#define MOLEMOLE_CONFIG_AIRCOMBATRETURNBOXORIGINALZONE_POHLLMCAMGH_WRITE_OFFSET UNITYSDK_OFFSET(0x1BE8B7E0)
#define MOLEMOLE_CONFIG_AIRCOMBATRETURNBOXORIGINALZONE_POHLLMCAMGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE8BAC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AirCombatReturnBoxOriginalZone_POHLLMCAMGH_TypeDefinitionIndex = 83464;

	class AirCombatReturnBoxOriginalZone_POHLLMCAMGH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRCOMBATRETURNBOXORIGINALZONE_POHLLMCAMGH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRCOMBATRETURNBOXORIGINALZONE_POHLLMCAMGH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AirCombatReturnBoxOriginalZone*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AirCombatReturnBoxOriginalZone*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRCOMBATRETURNBOXORIGINALZONE_POHLLMCAMGH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AirCombatReturnBoxOriginalZone*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AirCombatReturnBoxOriginalZone*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_AIRCOMBATRETURNBOXORIGINALZONE_POHLLMCAMGH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
