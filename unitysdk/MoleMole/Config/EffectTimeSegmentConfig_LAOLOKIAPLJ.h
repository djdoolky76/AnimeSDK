#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class EffectTimeSegmentConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_EFFECTTIMESEGMENTCONFIG_LAOLOKIAPLJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x17607E70)
#define MOLEMOLE_CONFIG_EFFECTTIMESEGMENTCONFIG_LAOLOKIAPLJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17607E80)
#define MOLEMOLE_CONFIG_EFFECTTIMESEGMENTCONFIG_LAOLOKIAPLJ_WRITE_OFFSET UNITYSDK_OFFSET(0x17608410)
#define MOLEMOLE_CONFIG_EFFECTTIMESEGMENTCONFIG_LAOLOKIAPLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17608750)

namespace MoleMole::Config
{
	inline static constexpr unsigned int EffectTimeSegmentConfig_LAOLOKIAPLJ_TypeDefinitionIndex = 77580;

	class EffectTimeSegmentConfig_LAOLOKIAPLJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTTIMESEGMENTCONFIG_LAOLOKIAPLJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTTIMESEGMENTCONFIG_LAOLOKIAPLJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::EffectTimeSegmentConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::EffectTimeSegmentConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTTIMESEGMENTCONFIG_LAOLOKIAPLJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::EffectTimeSegmentConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectTimeSegmentConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTTIMESEGMENTCONFIG_LAOLOKIAPLJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
