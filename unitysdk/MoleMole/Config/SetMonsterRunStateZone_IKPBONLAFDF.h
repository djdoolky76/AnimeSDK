#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class SetMonsterRunStateZone; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_SETMONSTERRUNSTATEZONE_IKPBONLAFDF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BEAE2A0)
#define MOLEMOLE_CONFIG_SETMONSTERRUNSTATEZONE_IKPBONLAFDF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEAE2B0)
#define MOLEMOLE_CONFIG_SETMONSTERRUNSTATEZONE_IKPBONLAFDF_WRITE_OFFSET UNITYSDK_OFFSET(0x1BEAE700)
#define MOLEMOLE_CONFIG_SETMONSTERRUNSTATEZONE_IKPBONLAFDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEAE990)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SetMonsterRunStateZone_IKPBONLAFDF_TypeDefinitionIndex = 81306;

	class SetMonsterRunStateZone_IKPBONLAFDF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SETMONSTERRUNSTATEZONE_IKPBONLAFDF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SETMONSTERRUNSTATEZONE_IKPBONLAFDF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::SetMonsterRunStateZone*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::SetMonsterRunStateZone*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SETMONSTERRUNSTATEZONE_IKPBONLAFDF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::SetMonsterRunStateZone*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SetMonsterRunStateZone*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SETMONSTERRUNSTATEZONE_IKPBONLAFDF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
