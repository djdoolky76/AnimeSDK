#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneEntityMassRatio; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEENTITYMASSRATIO_PKFFENIKLFC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13646670)
#define MOLEMOLE_CONFIG_ANIMATORZONEENTITYMASSRATIO_PKFFENIKLFC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13646680)
#define MOLEMOLE_CONFIG_ANIMATORZONEENTITYMASSRATIO_PKFFENIKLFC_WRITE_OFFSET UNITYSDK_OFFSET(0x13646AD0)
#define MOLEMOLE_CONFIG_ANIMATORZONEENTITYMASSRATIO_PKFFENIKLFC__CTOR_OFFSET UNITYSDK_OFFSET(0x13646D60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneEntityMassRatio_PKFFENIKLFC_TypeDefinitionIndex = 51552;

	class AnimatorZoneEntityMassRatio_PKFFENIKLFC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENTITYMASSRATIO_PKFFENIKLFC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENTITYMASSRATIO_PKFFENIKLFC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneEntityMassRatio*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneEntityMassRatio*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENTITYMASSRATIO_PKFFENIKLFC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneEntityMassRatio*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneEntityMassRatio*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEENTITYMASSRATIO_PKFFENIKLFC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
