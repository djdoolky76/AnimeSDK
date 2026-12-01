#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigTempleLevelUp; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGTEMPLELEVELUP_PMNJAAOALNF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BEB0A80)
#define MOLEMOLE_CONFIGTEMPLELEVELUP_PMNJAAOALNF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEB0A90)
#define MOLEMOLE_CONFIGTEMPLELEVELUP_PMNJAAOALNF_WRITE_OFFSET UNITYSDK_OFFSET(0x1BEB0C20)
#define MOLEMOLE_CONFIGTEMPLELEVELUP_PMNJAAOALNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEB0D40)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigTempleLevelUp_PMNJAAOALNF_TypeDefinitionIndex = 94592;

	class ConfigTempleLevelUp_PMNJAAOALNF
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGTEMPLELEVELUP_PMNJAAOALNF__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGTEMPLELEVELUP_PMNJAAOALNF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigTempleLevelUp*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigTempleLevelUp*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGTEMPLELEVELUP_PMNJAAOALNF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigTempleLevelUp*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTempleLevelUp*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGTEMPLELEVELUP_PMNJAAOALNF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
