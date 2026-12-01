#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneMuteColliderDither; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECOLLIDERDITHER_IHMJNCDIPFM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D87D020)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECOLLIDERDITHER_IHMJNCDIPFM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D87D030)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECOLLIDERDITHER_IHMJNCDIPFM_WRITE_OFFSET UNITYSDK_OFFSET(0x1D87D3E0)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECOLLIDERDITHER_IHMJNCDIPFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D87D610)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneMuteColliderDither_IHMJNCDIPFM_TypeDefinitionIndex = 88168;

	class AnimatorZoneMuteColliderDither_IHMJNCDIPFM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECOLLIDERDITHER_IHMJNCDIPFM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECOLLIDERDITHER_IHMJNCDIPFM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneMuteColliderDither*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteColliderDither*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECOLLIDERDITHER_IHMJNCDIPFM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneMuteColliderDither*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteColliderDither*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECOLLIDERDITHER_IHMJNCDIPFM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
