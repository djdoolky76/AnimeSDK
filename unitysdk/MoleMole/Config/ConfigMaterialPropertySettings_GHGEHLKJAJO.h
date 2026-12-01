#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigMaterialPropertySettings; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYSETTINGS_GHGEHLKJAJO_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC2A1A0)
#define MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYSETTINGS_GHGEHLKJAJO_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC2A1B0)
#define MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYSETTINGS_GHGEHLKJAJO_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC2A400)
#define MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYSETTINGS_GHGEHLKJAJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC2A580)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMaterialPropertySettings_GHGEHLKJAJO_TypeDefinitionIndex = 65725;

	class ConfigMaterialPropertySettings_GHGEHLKJAJO
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYSETTINGS_GHGEHLKJAJO__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYSETTINGS_GHGEHLKJAJO_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigMaterialPropertySettings*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertySettings*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYSETTINGS_GHGEHLKJAJO_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigMaterialPropertySettings*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMaterialPropertySettings*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMATERIALPROPERTYSETTINGS_GHGEHLKJAJO_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
