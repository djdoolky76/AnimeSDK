#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneAimMode; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEAIMMODE_CBGHADJALID_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BE8C740)
#define MOLEMOLE_CONFIG_ANIMATORZONEAIMMODE_CBGHADJALID_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BE8C750)
#define MOLEMOLE_CONFIG_ANIMATORZONEAIMMODE_CBGHADJALID_WRITE_OFFSET UNITYSDK_OFFSET(0x1BE8CBA0)
#define MOLEMOLE_CONFIG_ANIMATORZONEAIMMODE_CBGHADJALID__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE8CE30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneAimMode_CBGHADJALID_TypeDefinitionIndex = 50341;

	class AnimatorZoneAimMode_CBGHADJALID
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAIMMODE_CBGHADJALID__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAIMMODE_CBGHADJALID_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneAimMode*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAimMode*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAIMMODE_CBGHADJALID_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneAimMode*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneAimMode*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEAIMMODE_CBGHADJALID_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
