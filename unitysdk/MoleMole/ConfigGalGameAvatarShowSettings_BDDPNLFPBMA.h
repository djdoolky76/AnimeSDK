#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigGalGameAvatarShowSettings; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGGALGAMEAVATARSHOWSETTINGS_BDDPNLFPBMA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B8E8760)
#define MOLEMOLE_CONFIGGALGAMEAVATARSHOWSETTINGS_BDDPNLFPBMA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8E8770)
#define MOLEMOLE_CONFIGGALGAMEAVATARSHOWSETTINGS_BDDPNLFPBMA_WRITE_OFFSET UNITYSDK_OFFSET(0x1B8E8840)
#define MOLEMOLE_CONFIGGALGAMEAVATARSHOWSETTINGS_BDDPNLFPBMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8E88F0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigGalGameAvatarShowSettings_BDDPNLFPBMA_TypeDefinitionIndex = 78260;

	class ConfigGalGameAvatarShowSettings_BDDPNLFPBMA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMEAVATARSHOWSETTINGS_BDDPNLFPBMA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMEAVATARSHOWSETTINGS_BDDPNLFPBMA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigGalGameAvatarShowSettings*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigGalGameAvatarShowSettings*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMEAVATARSHOWSETTINGS_BDDPNLFPBMA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigGalGameAvatarShowSettings*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigGalGameAvatarShowSettings*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGGALGAMEAVATARSHOWSETTINGS_BDDPNLFPBMA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
