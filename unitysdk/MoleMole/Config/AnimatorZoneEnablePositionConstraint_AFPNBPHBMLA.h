#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneEnablePositionConstraint; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEENABLEPOSITIONCONSTRAINT_AFPNBPHBMLA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x149436D0)
#define MOLEMOLE_CONFIG_ANIMATORZONEENABLEPOSITIONCONSTRAINT_AFPNBPHBMLA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x149436E0)
#define MOLEMOLE_CONFIG_ANIMATORZONEENABLEPOSITIONCONSTRAINT_AFPNBPHBMLA_WRITE_OFFSET UNITYSDK_OFFSET(0x14943B30)
#define MOLEMOLE_CONFIG_ANIMATORZONEENABLEPOSITIONCONSTRAINT_AFPNBPHBMLA__CTOR_OFFSET UNITYSDK_OFFSET(0x14943DC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneEnablePositionConstraint_AFPNBPHBMLA_TypeDefinitionIndex = 52892;

	class AnimatorZoneEnablePositionConstraint_AFPNBPHBMLA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENABLEPOSITIONCONSTRAINT_AFPNBPHBMLA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENABLEPOSITIONCONSTRAINT_AFPNBPHBMLA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneEnablePositionConstraint*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneEnablePositionConstraint*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENABLEPOSITIONCONSTRAINT_AFPNBPHBMLA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneEnablePositionConstraint*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneEnablePositionConstraint*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENABLEPOSITIONCONSTRAINT_AFPNBPHBMLA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
