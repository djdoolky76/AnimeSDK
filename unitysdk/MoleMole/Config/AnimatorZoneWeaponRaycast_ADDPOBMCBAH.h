#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneWeaponRaycast; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEWEAPONRAYCAST_ADDPOBMCBAH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1259F650)
#define MOLEMOLE_CONFIG_ANIMATORZONEWEAPONRAYCAST_ADDPOBMCBAH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1259F660)
#define MOLEMOLE_CONFIG_ANIMATORZONEWEAPONRAYCAST_ADDPOBMCBAH_WRITE_OFFSET UNITYSDK_OFFSET(0x1259FAB0)
#define MOLEMOLE_CONFIG_ANIMATORZONEWEAPONRAYCAST_ADDPOBMCBAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1259FD40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneWeaponRaycast_ADDPOBMCBAH_TypeDefinitionIndex = 91032;

	class AnimatorZoneWeaponRaycast_ADDPOBMCBAH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWEAPONRAYCAST_ADDPOBMCBAH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWEAPONRAYCAST_ADDPOBMCBAH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneWeaponRaycast*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneWeaponRaycast*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWEAPONRAYCAST_ADDPOBMCBAH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneWeaponRaycast*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneWeaponRaycast*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWEAPONRAYCAST_ADDPOBMCBAH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
