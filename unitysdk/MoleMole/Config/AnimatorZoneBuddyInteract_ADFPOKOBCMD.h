#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneBuddyInteract; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEBUDDYINTERACT_ADFPOKOBCMD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x14518210)
#define MOLEMOLE_CONFIG_ANIMATORZONEBUDDYINTERACT_ADFPOKOBCMD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x14518220)
#define MOLEMOLE_CONFIG_ANIMATORZONEBUDDYINTERACT_ADFPOKOBCMD_WRITE_OFFSET UNITYSDK_OFFSET(0x145185D0)
#define MOLEMOLE_CONFIG_ANIMATORZONEBUDDYINTERACT_ADFPOKOBCMD__CTOR_OFFSET UNITYSDK_OFFSET(0x14518800)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneBuddyInteract_ADFPOKOBCMD_TypeDefinitionIndex = 39994;

	class AnimatorZoneBuddyInteract_ADFPOKOBCMD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEBUDDYINTERACT_ADFPOKOBCMD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEBUDDYINTERACT_ADFPOKOBCMD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneBuddyInteract*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneBuddyInteract*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEBUDDYINTERACT_ADFPOKOBCMD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneBuddyInteract*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneBuddyInteract*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEBUDDYINTERACT_ADFPOKOBCMD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
