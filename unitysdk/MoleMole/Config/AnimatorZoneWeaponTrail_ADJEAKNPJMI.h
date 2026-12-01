#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneWeaponTrail; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEWEAPONTRAIL_ADJEAKNPJMI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D87EFF0)
#define MOLEMOLE_CONFIG_ANIMATORZONEWEAPONTRAIL_ADJEAKNPJMI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D87F000)
#define MOLEMOLE_CONFIG_ANIMATORZONEWEAPONTRAIL_ADJEAKNPJMI_WRITE_OFFSET UNITYSDK_OFFSET(0x1D87F450)
#define MOLEMOLE_CONFIG_ANIMATORZONEWEAPONTRAIL_ADJEAKNPJMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D87F6E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneWeaponTrail_ADJEAKNPJMI_TypeDefinitionIndex = 80444;

	class AnimatorZoneWeaponTrail_ADJEAKNPJMI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWEAPONTRAIL_ADJEAKNPJMI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWEAPONTRAIL_ADJEAKNPJMI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneWeaponTrail*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneWeaponTrail*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWEAPONTRAIL_ADJEAKNPJMI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneWeaponTrail*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneWeaponTrail*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWEAPONTRAIL_ADJEAKNPJMI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
