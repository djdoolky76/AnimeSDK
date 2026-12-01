#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class DynamicFloat; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_DYNAMICFLOAT_EEMNONLBBLA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA57070)
#define MOLEMOLE_CONFIG_DYNAMICFLOAT_EEMNONLBBLA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA57080)
#define MOLEMOLE_CONFIG_DYNAMICFLOAT_EEMNONLBBLA_WRITE_OFFSET UNITYSDK_OFFSET(0x1DA57300)
#define MOLEMOLE_CONFIG_DYNAMICFLOAT_EEMNONLBBLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA574B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DynamicFloat_EEMNONLBBLA_TypeDefinitionIndex = 78093;

	class DynamicFloat_EEMNONLBBLA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICFLOAT_EEMNONLBBLA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICFLOAT_EEMNONLBBLA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::DynamicFloat*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::DynamicFloat*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICFLOAT_EEMNONLBBLA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::DynamicFloat*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DynamicFloat*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICFLOAT_EEMNONLBBLA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
