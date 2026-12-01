#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigFlowCanvas; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGFLOWCANVAS_MOHBNJGDFHD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x125B6420)
#define MOLEMOLE_CONFIG_CONFIGFLOWCANVAS_MOHBNJGDFHD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x125B6430)
#define MOLEMOLE_CONFIG_CONFIGFLOWCANVAS_MOHBNJGDFHD_WRITE_OFFSET UNITYSDK_OFFSET(0x125B65C0)
#define MOLEMOLE_CONFIG_CONFIGFLOWCANVAS_MOHBNJGDFHD__CTOR_OFFSET UNITYSDK_OFFSET(0x125B66E0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigFlowCanvas_MOHBNJGDFHD_TypeDefinitionIndex = 85010;

	class ConfigFlowCanvas_MOHBNJGDFHD
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOWCANVAS_MOHBNJGDFHD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOWCANVAS_MOHBNJGDFHD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigFlowCanvas*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigFlowCanvas*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOWCANVAS_MOHBNJGDFHD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigFlowCanvas*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigFlowCanvas*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGFLOWCANVAS_MOHBNJGDFHD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
