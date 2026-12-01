#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class PipelineCameraAvatarConfigData; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_PIPELINECAMERAAVATARCONFIGDATA_MMMMBDDKLDP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D173480)
#define MOLEMOLE_CONFIG_PIPELINECAMERAAVATARCONFIGDATA_MMMMBDDKLDP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D173490)
#define MOLEMOLE_CONFIG_PIPELINECAMERAAVATARCONFIGDATA_MMMMBDDKLDP_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1736F0)
#define MOLEMOLE_CONFIG_PIPELINECAMERAAVATARCONFIGDATA_MMMMBDDKLDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D173870)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PipelineCameraAvatarConfigData_MMMMBDDKLDP_TypeDefinitionIndex = 94525;

	class PipelineCameraAvatarConfigData_MMMMBDDKLDP
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PIPELINECAMERAAVATARCONFIGDATA_MMMMBDDKLDP__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PIPELINECAMERAAVATARCONFIGDATA_MMMMBDDKLDP_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::PipelineCameraAvatarConfigData*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::PipelineCameraAvatarConfigData*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PIPELINECAMERAAVATARCONFIGDATA_MMMMBDDKLDP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::PipelineCameraAvatarConfigData*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PipelineCameraAvatarConfigData*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PIPELINECAMERAAVATARCONFIGDATA_MMMMBDDKLDP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
