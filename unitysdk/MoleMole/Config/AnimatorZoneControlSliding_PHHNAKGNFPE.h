#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneControlSliding; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONECONTROLSLIDING_PHHNAKGNFPE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1086FEB0)
#define MOLEMOLE_CONFIG_ANIMATORZONECONTROLSLIDING_PHHNAKGNFPE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1086FEC0)
#define MOLEMOLE_CONFIG_ANIMATORZONECONTROLSLIDING_PHHNAKGNFPE_WRITE_OFFSET UNITYSDK_OFFSET(0x10870270)
#define MOLEMOLE_CONFIG_ANIMATORZONECONTROLSLIDING_PHHNAKGNFPE__CTOR_OFFSET UNITYSDK_OFFSET(0x108704A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneControlSliding_PHHNAKGNFPE_TypeDefinitionIndex = 64707;

	class AnimatorZoneControlSliding_PHHNAKGNFPE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECONTROLSLIDING_PHHNAKGNFPE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECONTROLSLIDING_PHHNAKGNFPE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneControlSliding*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneControlSliding*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECONTROLSLIDING_PHHNAKGNFPE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneControlSliding*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneControlSliding*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONECONTROLSLIDING_PHHNAKGNFPE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
