#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class TagLibraryConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_TAGLIBRARYCONFIG_FAABBGBPGEM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BCB9CA0)
#define MOLEMOLE_CONFIG_TAGLIBRARYCONFIG_FAABBGBPGEM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BCB9CB0)
#define MOLEMOLE_CONFIG_TAGLIBRARYCONFIG_FAABBGBPGEM_WRITE_OFFSET UNITYSDK_OFFSET(0x1BCB9E40)
#define MOLEMOLE_CONFIG_TAGLIBRARYCONFIG_FAABBGBPGEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCB9F60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int TagLibraryConfig_FAABBGBPGEM_TypeDefinitionIndex = 73153;

	class TagLibraryConfig_FAABBGBPGEM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TAGLIBRARYCONFIG_FAABBGBPGEM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TAGLIBRARYCONFIG_FAABBGBPGEM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::TagLibraryConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::TagLibraryConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TAGLIBRARYCONFIG_FAABBGBPGEM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::TagLibraryConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TagLibraryConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_TAGLIBRARYCONFIG_FAABBGBPGEM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
