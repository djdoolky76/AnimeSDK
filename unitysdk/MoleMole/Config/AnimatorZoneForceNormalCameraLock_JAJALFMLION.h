#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneForceNormalCameraLock; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEFORCENORMALCAMERALOCK_JAJALFMLION_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x175DC810)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORCENORMALCAMERALOCK_JAJALFMLION_READMEMBER_OFFSET UNITYSDK_OFFSET(0x175DC820)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORCENORMALCAMERALOCK_JAJALFMLION_WRITE_OFFSET UNITYSDK_OFFSET(0x175DCBD0)
#define MOLEMOLE_CONFIG_ANIMATORZONEFORCENORMALCAMERALOCK_JAJALFMLION__CTOR_OFFSET UNITYSDK_OFFSET(0x175DCE00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneForceNormalCameraLock_JAJALFMLION_TypeDefinitionIndex = 79892;

	class AnimatorZoneForceNormalCameraLock_JAJALFMLION
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORCENORMALCAMERALOCK_JAJALFMLION__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORCENORMALCAMERALOCK_JAJALFMLION_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneForceNormalCameraLock*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneForceNormalCameraLock*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORCENORMALCAMERALOCK_JAJALFMLION_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneForceNormalCameraLock*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneForceNormalCameraLock*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFORCENORMALCAMERALOCK_JAJALFMLION_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
