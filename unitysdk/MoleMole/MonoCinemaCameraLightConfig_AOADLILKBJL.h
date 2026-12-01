#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoCinemaCameraLightConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_MONOCINEMACAMERALIGHTCONFIG_AOADLILKBJL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x14F0B550)
#define MOLEMOLE_MONOCINEMACAMERALIGHTCONFIG_AOADLILKBJL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x14F0B560)
#define MOLEMOLE_MONOCINEMACAMERALIGHTCONFIG_AOADLILKBJL_WRITE_OFFSET UNITYSDK_OFFSET(0x14F0B7B0)
#define MOLEMOLE_MONOCINEMACAMERALIGHTCONFIG_AOADLILKBJL__CTOR_OFFSET UNITYSDK_OFFSET(0x14F0B930)

namespace MoleMole
{
	inline static constexpr unsigned int MonoCinemaCameraLightConfig_AOADLILKBJL_TypeDefinitionIndex = 48047;

	class MonoCinemaCameraLightConfig_AOADLILKBJL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCINEMACAMERALIGHTCONFIG_AOADLILKBJL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCINEMACAMERALIGHTCONFIG_AOADLILKBJL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoCinemaCameraLightConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoCinemaCameraLightConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCINEMACAMERALIGHTCONFIG_AOADLILKBJL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoCinemaCameraLightConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoCinemaCameraLightConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOCINEMACAMERALIGHTCONFIG_AOADLILKBJL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
