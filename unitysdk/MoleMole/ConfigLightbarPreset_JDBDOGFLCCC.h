#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigLightbarPreset; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGLIGHTBARPRESET_JDBDOGFLCCC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x176175F0)
#define MOLEMOLE_CONFIGLIGHTBARPRESET_JDBDOGFLCCC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x17617600)
#define MOLEMOLE_CONFIGLIGHTBARPRESET_JDBDOGFLCCC_WRITE_OFFSET UNITYSDK_OFFSET(0x17617790)
#define MOLEMOLE_CONFIGLIGHTBARPRESET_JDBDOGFLCCC__CTOR_OFFSET UNITYSDK_OFFSET(0x176178B0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigLightbarPreset_JDBDOGFLCCC_TypeDefinitionIndex = 41609;

	class ConfigLightbarPreset_JDBDOGFLCCC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLIGHTBARPRESET_JDBDOGFLCCC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLIGHTBARPRESET_JDBDOGFLCCC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigLightbarPreset*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigLightbarPreset*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLIGHTBARPRESET_JDBDOGFLCCC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigLightbarPreset*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigLightbarPreset*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGLIGHTBARPRESET_JDBDOGFLCCC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
