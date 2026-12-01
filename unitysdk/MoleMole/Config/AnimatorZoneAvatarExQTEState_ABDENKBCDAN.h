#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneAvatarExQTEState; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEAVATAREXQTESTATE_ABDENKBCDAN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4C5660)
#define MOLEMOLE_CONFIG_ANIMATORZONEAVATAREXQTESTATE_ABDENKBCDAN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4C5670)
#define MOLEMOLE_CONFIG_ANIMATORZONEAVATAREXQTESTATE_ABDENKBCDAN_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4C5A20)
#define MOLEMOLE_CONFIG_ANIMATORZONEAVATAREXQTESTATE_ABDENKBCDAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4C5C50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneAvatarExQTEState_ABDENKBCDAN_TypeDefinitionIndex = 43249;

	class AnimatorZoneAvatarExQTEState_ABDENKBCDAN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAVATAREXQTESTATE_ABDENKBCDAN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAVATAREXQTESTATE_ABDENKBCDAN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneAvatarExQTEState*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAvatarExQTEState*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAVATAREXQTESTATE_ABDENKBCDAN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneAvatarExQTEState*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAvatarExQTEState*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAVATAREXQTESTATE_ABDENKBCDAN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
