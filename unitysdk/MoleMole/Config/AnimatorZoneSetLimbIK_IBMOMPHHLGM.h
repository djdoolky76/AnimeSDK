#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneSetLimbIK; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONESETLIMBIK_IBMOMPHHLGM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BC91420)
#define MOLEMOLE_CONFIG_ANIMATORZONESETLIMBIK_IBMOMPHHLGM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BC91430)
#define MOLEMOLE_CONFIG_ANIMATORZONESETLIMBIK_IBMOMPHHLGM_WRITE_OFFSET UNITYSDK_OFFSET(0x1BC91880)
#define MOLEMOLE_CONFIG_ANIMATORZONESETLIMBIK_IBMOMPHHLGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BC91B10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneSetLimbIK_IBMOMPHHLGM_TypeDefinitionIndex = 93712;

	class AnimatorZoneSetLimbIK_IBMOMPHHLGM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETLIMBIK_IBMOMPHHLGM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETLIMBIK_IBMOMPHHLGM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneSetLimbIK*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetLimbIK*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETLIMBIK_IBMOMPHHLGM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneSetLimbIK*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSetLimbIK*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESETLIMBIK_IBMOMPHHLGM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
