#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class HitWallCameraShakeConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_HITWALLCAMERASHAKECONFIG_GCEPPCBEPMM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C14A000)
#define MOLEMOLE_CONFIG_HITWALLCAMERASHAKECONFIG_GCEPPCBEPMM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C14A010)
#define MOLEMOLE_CONFIG_HITWALLCAMERASHAKECONFIG_GCEPPCBEPMM_WRITE_OFFSET UNITYSDK_OFFSET(0x1C14A1A0)
#define MOLEMOLE_CONFIG_HITWALLCAMERASHAKECONFIG_GCEPPCBEPMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C14A2C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HitWallCameraShakeConfig_GCEPPCBEPMM_TypeDefinitionIndex = 70090;

	class HitWallCameraShakeConfig_GCEPPCBEPMM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITWALLCAMERASHAKECONFIG_GCEPPCBEPMM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITWALLCAMERASHAKECONFIG_GCEPPCBEPMM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::HitWallCameraShakeConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::HitWallCameraShakeConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITWALLCAMERASHAKECONFIG_GCEPPCBEPMM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::HitWallCameraShakeConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HitWallCameraShakeConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HITWALLCAMERASHAKECONFIG_GCEPPCBEPMM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
