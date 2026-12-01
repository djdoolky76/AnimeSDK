#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUICommon; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIGUICOMMON_ANMKGGOHELN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC5A990)
#define MOLEMOLE_CONFIGUICOMMON_ANMKGGOHELN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC5A9A0)
#define MOLEMOLE_CONFIGUICOMMON_ANMKGGOHELN_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC5C680)
#define MOLEMOLE_CONFIGUICOMMON_ANMKGGOHELN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC5D6C0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUICommon_ANMKGGOHELN_TypeDefinitionIndex = 53531;

	class ConfigUICommon_ANMKGGOHELN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_ANMKGGOHELN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_ANMKGGOHELN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUICommon*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUICommon*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_ANMKGGOHELN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUICommon*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_ANMKGGOHELN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
