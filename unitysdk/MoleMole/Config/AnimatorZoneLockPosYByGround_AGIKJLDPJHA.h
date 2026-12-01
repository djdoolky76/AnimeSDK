#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneLockPosYByGround; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONELOCKPOSYBYGROUND_AGIKJLDPJHA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x16C0E890)
#define MOLEMOLE_CONFIG_ANIMATORZONELOCKPOSYBYGROUND_AGIKJLDPJHA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x16C0E8A0)
#define MOLEMOLE_CONFIG_ANIMATORZONELOCKPOSYBYGROUND_AGIKJLDPJHA_WRITE_OFFSET UNITYSDK_OFFSET(0x16C0EC50)
#define MOLEMOLE_CONFIG_ANIMATORZONELOCKPOSYBYGROUND_AGIKJLDPJHA__CTOR_OFFSET UNITYSDK_OFFSET(0x16C0EE80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneLockPosYByGround_AGIKJLDPJHA_TypeDefinitionIndex = 91314;

	class AnimatorZoneLockPosYByGround_AGIKJLDPJHA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOCKPOSYBYGROUND_AGIKJLDPJHA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOCKPOSYBYGROUND_AGIKJLDPJHA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneLockPosYByGround*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneLockPosYByGround*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOCKPOSYBYGROUND_AGIKJLDPJHA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneLockPosYByGround*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneLockPosYByGround*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOCKPOSYBYGROUND_AGIKJLDPJHA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
