#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigWaveMorphParam; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGWAVEMORPHPARAM_BDNAMCOBKPK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B8DBB20)
#define MOLEMOLE_CONFIG_CONFIGWAVEMORPHPARAM_BDNAMCOBKPK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8DBB30)
#define MOLEMOLE_CONFIG_CONFIGWAVEMORPHPARAM_BDNAMCOBKPK_WRITE_OFFSET UNITYSDK_OFFSET(0x1B8DBE40)
#define MOLEMOLE_CONFIG_CONFIGWAVEMORPHPARAM_BDNAMCOBKPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8DC020)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigWaveMorphParam_BDNAMCOBKPK_TypeDefinitionIndex = 43710;

	class ConfigWaveMorphParam_BDNAMCOBKPK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWAVEMORPHPARAM_BDNAMCOBKPK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWAVEMORPHPARAM_BDNAMCOBKPK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigWaveMorphParam*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigWaveMorphParam*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWAVEMORPHPARAM_BDNAMCOBKPK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigWaveMorphParam*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigWaveMorphParam*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGWAVEMORPHPARAM_BDNAMCOBKPK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
