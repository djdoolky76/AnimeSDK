#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigGalGameAvatarShow; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGGALGAMEAVATARSHOW_LLPGPIEMOKB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x176171D0)
#define MOLEMOLE_CONFIGGALGAMEAVATARSHOW_LLPGPIEMOKB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x176171E0)
#define MOLEMOLE_CONFIGGALGAMEAVATARSHOW_LLPGPIEMOKB_WRITE_OFFSET UNITYSDK_OFFSET(0x17617430)
#define MOLEMOLE_CONFIGGALGAMEAVATARSHOW_LLPGPIEMOKB__CTOR_OFFSET UNITYSDK_OFFSET(0x176175B0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigGalGameAvatarShow_LLPGPIEMOKB_TypeDefinitionIndex = 65330;

	class ConfigGalGameAvatarShow_LLPGPIEMOKB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMEAVATARSHOW_LLPGPIEMOKB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMEAVATARSHOW_LLPGPIEMOKB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigGalGameAvatarShow*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigGalGameAvatarShow*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMEAVATARSHOW_LLPGPIEMOKB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigGalGameAvatarShow*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigGalGameAvatarShow*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMEAVATARSHOW_LLPGPIEMOKB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
