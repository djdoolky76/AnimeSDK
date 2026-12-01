#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneCollisionDetectionMode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONECOLLISIONDETECTIONMODE_LDAPNGGLOCI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1451B3A0)
#define MOLEMOLE_CONFIG_ANIMATORZONECOLLISIONDETECTIONMODE_LDAPNGGLOCI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1451B3B0)
#define MOLEMOLE_CONFIG_ANIMATORZONECOLLISIONDETECTIONMODE_LDAPNGGLOCI_WRITE_OFFSET UNITYSDK_OFFSET(0x1451B8A0)
#define MOLEMOLE_CONFIG_ANIMATORZONECOLLISIONDETECTIONMODE_LDAPNGGLOCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1451BB80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneCollisionDetectionMode_LDAPNGGLOCI_TypeDefinitionIndex = 75040;

	class AnimatorZoneCollisionDetectionMode_LDAPNGGLOCI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECOLLISIONDETECTIONMODE_LDAPNGGLOCI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECOLLISIONDETECTIONMODE_LDAPNGGLOCI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneCollisionDetectionMode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneCollisionDetectionMode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECOLLISIONDETECTIONMODE_LDAPNGGLOCI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneCollisionDetectionMode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneCollisionDetectionMode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECOLLISIONDETECTIONMODE_LDAPNGGLOCI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
