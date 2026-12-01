#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneInvincible; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_CFHAONCIFGD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1259BD10)
#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_CFHAONCIFGD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1259BD20)
#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_CFHAONCIFGD_WRITE_OFFSET UNITYSDK_OFFSET(0x1259C0D0)
#define MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_CFHAONCIFGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1259C300)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneInvincible_CFHAONCIFGD_TypeDefinitionIndex = 43216;

	class AnimatorZoneInvincible_CFHAONCIFGD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_CFHAONCIFGD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_CFHAONCIFGD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneInvincible*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneInvincible*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_CFHAONCIFGD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneInvincible*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneInvincible*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEINVINCIBLE_CFHAONCIFGD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
