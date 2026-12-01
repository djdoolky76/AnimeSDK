#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_CEMDBKLNEOM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1CE810)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_CEMDBKLNEOM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1CE820)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_CEMDBKLNEOM_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1D1620)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_CEMDBKLNEOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1D3000)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityAttackProperty_CEMDBKLNEOM_TypeDefinitionIndex = 56233;

	class ConfigEntityAttackProperty_CEMDBKLNEOM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_CEMDBKLNEOM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_CEMDBKLNEOM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigEntityAttackProperty*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigEntityAttackProperty*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_CEMDBKLNEOM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigEntityAttackProperty*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAttackProperty*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKPROPERTY_CEMDBKLNEOM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
