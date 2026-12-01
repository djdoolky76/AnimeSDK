#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigEntityCameraStretch; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGENTITYCAMERASTRETCH_NDGFAAKGILJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AB12650)
#define MOLEMOLE_CONFIG_CONFIGENTITYCAMERASTRETCH_NDGFAAKGILJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB12660)
#define MOLEMOLE_CONFIG_CONFIGENTITYCAMERASTRETCH_NDGFAAKGILJ_WRITE_OFFSET UNITYSDK_OFFSET(0x1AB127F0)
#define MOLEMOLE_CONFIG_CONFIGENTITYCAMERASTRETCH_NDGFAAKGILJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB12910)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityCameraStretch_NDGFAAKGILJ_TypeDefinitionIndex = 55415;

	class ConfigEntityCameraStretch_NDGFAAKGILJ
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAMERASTRETCH_NDGFAAKGILJ__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAMERASTRETCH_NDGFAAKGILJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigEntityCameraStretch*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigEntityCameraStretch*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAMERASTRETCH_NDGFAAKGILJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigEntityCameraStretch*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityCameraStretch*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYCAMERASTRETCH_NDGFAAKGILJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
