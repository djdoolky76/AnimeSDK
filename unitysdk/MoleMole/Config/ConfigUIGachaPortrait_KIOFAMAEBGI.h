#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigUIGachaPortrait; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGUIGACHAPORTRAIT_KIOFAMAEBGI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B8DAD70)
#define MOLEMOLE_CONFIG_CONFIGUIGACHAPORTRAIT_KIOFAMAEBGI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8DAD80)
#define MOLEMOLE_CONFIG_CONFIGUIGACHAPORTRAIT_KIOFAMAEBGI_WRITE_OFFSET UNITYSDK_OFFSET(0x1B8DAF10)
#define MOLEMOLE_CONFIG_CONFIGUIGACHAPORTRAIT_KIOFAMAEBGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8DB030)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigUIGachaPortrait_KIOFAMAEBGI_TypeDefinitionIndex = 68956;

	class ConfigUIGachaPortrait_KIOFAMAEBGI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIGACHAPORTRAIT_KIOFAMAEBGI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIGACHAPORTRAIT_KIOFAMAEBGI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigUIGachaPortrait*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigUIGachaPortrait*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIGACHAPORTRAIT_KIOFAMAEBGI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigUIGachaPortrait*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigUIGachaPortrait*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIGACHAPORTRAIT_KIOFAMAEBGI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
