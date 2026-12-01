#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneSetArmIK; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONESETARMIK_PGKNDGHPIBD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C11B030)
#define MOLEMOLE_CONFIG_ANIMATORZONESETARMIK_PGKNDGHPIBD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C11B040)
#define MOLEMOLE_CONFIG_ANIMATORZONESETARMIK_PGKNDGHPIBD_WRITE_OFFSET UNITYSDK_OFFSET(0x1C11B490)
#define MOLEMOLE_CONFIG_ANIMATORZONESETARMIK_PGKNDGHPIBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C11B720)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneSetArmIK_PGKNDGHPIBD_TypeDefinitionIndex = 94126;

	class AnimatorZoneSetArmIK_PGKNDGHPIBD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETARMIK_PGKNDGHPIBD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETARMIK_PGKNDGHPIBD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneSetArmIK*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetArmIK*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETARMIK_PGKNDGHPIBD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneSetArmIK*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetArmIK*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETARMIK_PGKNDGHPIBD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
