#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneWallColliderLayer; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEWALLCOLLIDERLAYER_AFJNCIGFHOG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC138B0)
#define MOLEMOLE_CONFIG_ANIMATORZONEWALLCOLLIDERLAYER_AFJNCIGFHOG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC138C0)
#define MOLEMOLE_CONFIG_ANIMATORZONEWALLCOLLIDERLAYER_AFJNCIGFHOG_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC13DB0)
#define MOLEMOLE_CONFIG_ANIMATORZONEWALLCOLLIDERLAYER_AFJNCIGFHOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC14090)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneWallColliderLayer_AFJNCIGFHOG_TypeDefinitionIndex = 56367;

	class AnimatorZoneWallColliderLayer_AFJNCIGFHOG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWALLCOLLIDERLAYER_AFJNCIGFHOG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWALLCOLLIDERLAYER_AFJNCIGFHOG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneWallColliderLayer*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneWallColliderLayer*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWALLCOLLIDERLAYER_AFJNCIGFHOG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneWallColliderLayer*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneWallColliderLayer*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEWALLCOLLIDERLAYER_AFJNCIGFHOG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
