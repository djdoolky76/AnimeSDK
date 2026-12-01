#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneParryInvicibleZone; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYINVICIBLEZONE_DPPDAILCCKE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1259CC60)
#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYINVICIBLEZONE_DPPDAILCCKE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1259CC70)
#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYINVICIBLEZONE_DPPDAILCCKE_WRITE_OFFSET UNITYSDK_OFFSET(0x1259D020)
#define MOLEMOLE_CONFIG_ANIMATORZONEPARRYINVICIBLEZONE_DPPDAILCCKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1259D250)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneParryInvicibleZone_DPPDAILCCKE_TypeDefinitionIndex = 54624;

	class AnimatorZoneParryInvicibleZone_DPPDAILCCKE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYINVICIBLEZONE_DPPDAILCCKE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYINVICIBLEZONE_DPPDAILCCKE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneParryInvicibleZone*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneParryInvicibleZone*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYINVICIBLEZONE_DPPDAILCCKE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneParryInvicibleZone*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneParryInvicibleZone*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEPARRYINVICIBLEZONE_DPPDAILCCKE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
