#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class FootPrintConfigs; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_FOOTPRINTCONFIGS_LFBDHOPMLGG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1EC8C0)
#define MOLEMOLE_CONFIG_FOOTPRINTCONFIGS_LFBDHOPMLGG_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1EC8D0)
#define MOLEMOLE_CONFIG_FOOTPRINTCONFIGS_LFBDHOPMLGG_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1ECA60)
#define MOLEMOLE_CONFIG_FOOTPRINTCONFIGS_LFBDHOPMLGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1ECB80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int FootPrintConfigs_LFBDHOPMLGG_TypeDefinitionIndex = 80739;

	class FootPrintConfigs_LFBDHOPMLGG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FOOTPRINTCONFIGS_LFBDHOPMLGG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FOOTPRINTCONFIGS_LFBDHOPMLGG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::FootPrintConfigs*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::FootPrintConfigs*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FOOTPRINTCONFIGS_LFBDHOPMLGG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::FootPrintConfigs*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::FootPrintConfigs*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FOOTPRINTCONFIGS_LFBDHOPMLGG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
