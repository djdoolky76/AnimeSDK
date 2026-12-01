#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class SlidingConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_SLIDINGCONFIG_KCJGIAEFEPI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D2C8810)
#define MOLEMOLE_SLIDINGCONFIG_KCJGIAEFEPI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D2C8820)
#define MOLEMOLE_SLIDINGCONFIG_KCJGIAEFEPI_WRITE_OFFSET UNITYSDK_OFFSET(0x1D2C8A80)
#define MOLEMOLE_SLIDINGCONFIG_KCJGIAEFEPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2C8C00)

namespace MoleMole
{
	inline static constexpr unsigned int SlidingConfig_KCJGIAEFEPI_TypeDefinitionIndex = 46641;

	class SlidingConfig_KCJGIAEFEPI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SLIDINGCONFIG_KCJGIAEFEPI__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SLIDINGCONFIG_KCJGIAEFEPI_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::SlidingConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::SlidingConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SLIDINGCONFIG_KCJGIAEFEPI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::SlidingConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::SlidingConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_SLIDINGCONFIG_KCJGIAEFEPI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
