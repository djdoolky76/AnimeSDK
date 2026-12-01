#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneCharacterRotSpeed; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_OKNKBDAGEIB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1451A880)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_OKNKBDAGEIB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1451A890)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_OKNKBDAGEIB_WRITE_OFFSET UNITYSDK_OFFSET(0x1451AF70)
#define MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_OKNKBDAGEIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1451B360)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneCharacterRotSpeed_OKNKBDAGEIB_TypeDefinitionIndex = 91768;

	class AnimatorZoneCharacterRotSpeed_OKNKBDAGEIB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_OKNKBDAGEIB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_OKNKBDAGEIB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneCharacterRotSpeed*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneCharacterRotSpeed*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_OKNKBDAGEIB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneCharacterRotSpeed*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneCharacterRotSpeed*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECHARACTERROTSPEED_OKNKBDAGEIB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
