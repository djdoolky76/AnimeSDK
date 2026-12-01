#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneSwitchCharacterZone; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONESWITCHCHARACTERZONE_OOGEDPIFJJJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AB07D00)
#define MOLEMOLE_CONFIG_ANIMATORZONESWITCHCHARACTERZONE_OOGEDPIFJJJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB07D10)
#define MOLEMOLE_CONFIG_ANIMATORZONESWITCHCHARACTERZONE_OOGEDPIFJJJ_WRITE_OFFSET UNITYSDK_OFFSET(0x1AB085D0)
#define MOLEMOLE_CONFIG_ANIMATORZONESWITCHCHARACTERZONE_OOGEDPIFJJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB08AD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneSwitchCharacterZone_OOGEDPIFJJJ_TypeDefinitionIndex = 54125;

	class AnimatorZoneSwitchCharacterZone_OOGEDPIFJJJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESWITCHCHARACTERZONE_OOGEDPIFJJJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESWITCHCHARACTERZONE_OOGEDPIFJJJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneSwitchCharacterZone*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSwitchCharacterZone*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESWITCHCHARACTERZONE_OOGEDPIFJJJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneSwitchCharacterZone*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneSwitchCharacterZone*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONESWITCHCHARACTERZONE_OOGEDPIFJJJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
