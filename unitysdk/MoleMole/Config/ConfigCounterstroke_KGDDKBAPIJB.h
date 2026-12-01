#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigCounterstroke; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGCOUNTERSTROKE_KGDDKBAPIJB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1C8B30)
#define MOLEMOLE_CONFIG_CONFIGCOUNTERSTROKE_KGDDKBAPIJB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1C8B40)
#define MOLEMOLE_CONFIG_CONFIGCOUNTERSTROKE_KGDDKBAPIJB_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1C8E50)
#define MOLEMOLE_CONFIG_CONFIGCOUNTERSTROKE_KGDDKBAPIJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1C9030)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCounterstroke_KGDDKBAPIJB_TypeDefinitionIndex = 88042;

	class ConfigCounterstroke_KGDDKBAPIJB
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOUNTERSTROKE_KGDDKBAPIJB__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOUNTERSTROKE_KGDDKBAPIJB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigCounterstroke*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigCounterstroke*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOUNTERSTROKE_KGDDKBAPIJB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigCounterstroke*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCounterstroke*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCOUNTERSTROKE_KGDDKBAPIJB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
