#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneHitColliderEnable; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEHITCOLLIDERENABLE_OFAEKOPPHAO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC119F0)
#define MOLEMOLE_CONFIG_ANIMATORZONEHITCOLLIDERENABLE_OFAEKOPPHAO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC11A00)
#define MOLEMOLE_CONFIG_ANIMATORZONEHITCOLLIDERENABLE_OFAEKOPPHAO_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC11EF0)
#define MOLEMOLE_CONFIG_ANIMATORZONEHITCOLLIDERENABLE_OFAEKOPPHAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC121D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneHitColliderEnable_OFAEKOPPHAO_TypeDefinitionIndex = 87110;

	class AnimatorZoneHitColliderEnable_OFAEKOPPHAO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEHITCOLLIDERENABLE_OFAEKOPPHAO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEHITCOLLIDERENABLE_OFAEKOPPHAO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneHitColliderEnable*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneHitColliderEnable*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEHITCOLLIDERENABLE_OFAEKOPPHAO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneHitColliderEnable*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneHitColliderEnable*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEHITCOLLIDERENABLE_OFAEKOPPHAO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
