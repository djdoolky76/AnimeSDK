#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUICommon_Performance; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGUICOMMON_PERFORMANCE_JPIBJNICPNA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D187B90)
#define MOLEMOLE_CONFIGUICOMMON_PERFORMANCE_JPIBJNICPNA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D187BA0)
#define MOLEMOLE_CONFIGUICOMMON_PERFORMANCE_JPIBJNICPNA_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1883E0)
#define MOLEMOLE_CONFIGUICOMMON_PERFORMANCE_JPIBJNICPNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1888A0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUICommon_Performance_JPIBJNICPNA_TypeDefinitionIndex = 43471;

	class ConfigUICommon_Performance_JPIBJNICPNA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_PERFORMANCE_JPIBJNICPNA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_PERFORMANCE_JPIBJNICPNA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUICommon_Performance*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUICommon_Performance*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_PERFORMANCE_JPIBJNICPNA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUICommon_Performance*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_Performance*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_PERFORMANCE_JPIBJNICPNA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
