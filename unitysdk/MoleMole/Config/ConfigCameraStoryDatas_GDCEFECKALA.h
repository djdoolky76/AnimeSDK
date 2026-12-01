#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigCameraStoryDatas; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGCAMERASTORYDATAS_GDCEFECKALA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18CA0810)
#define MOLEMOLE_CONFIG_CONFIGCAMERASTORYDATAS_GDCEFECKALA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18CA0820)
#define MOLEMOLE_CONFIG_CONFIGCAMERASTORYDATAS_GDCEFECKALA_WRITE_OFFSET UNITYSDK_OFFSET(0x18CA0B30)
#define MOLEMOLE_CONFIG_CONFIGCAMERASTORYDATAS_GDCEFECKALA__CTOR_OFFSET UNITYSDK_OFFSET(0x18CA0D00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigCameraStoryDatas_GDCEFECKALA_TypeDefinitionIndex = 87863;

	class ConfigCameraStoryDatas_GDCEFECKALA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTORYDATAS_GDCEFECKALA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTORYDATAS_GDCEFECKALA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigCameraStoryDatas*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigCameraStoryDatas*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTORYDATAS_GDCEFECKALA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigCameraStoryDatas*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraStoryDatas*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGCAMERASTORYDATAS_GDCEFECKALA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
