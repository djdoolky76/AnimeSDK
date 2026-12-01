#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUIFishV2; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGUIFISHV2_DDHKIPPKLOP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1888E0)
#define MOLEMOLE_CONFIGUIFISHV2_DDHKIPPKLOP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1888F0)
#define MOLEMOLE_CONFIGUIFISHV2_DDHKIPPKLOP_WRITE_OFFSET UNITYSDK_OFFSET(0x1D188C00)
#define MOLEMOLE_CONFIGUIFISHV2_DDHKIPPKLOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D188DE0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUIFishV2_DDHKIPPKLOP_TypeDefinitionIndex = 57795;

	class ConfigUIFishV2_DDHKIPPKLOP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIFISHV2_DDHKIPPKLOP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIFISHV2_DDHKIPPKLOP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUIFishV2*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUIFishV2*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIFISHV2_DDHKIPPKLOP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUIFishV2*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIFishV2*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIFISHV2_DDHKIPPKLOP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
