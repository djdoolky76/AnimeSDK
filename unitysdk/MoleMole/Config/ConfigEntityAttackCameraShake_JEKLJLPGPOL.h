#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigEntityAttackCameraShake; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKCAMERASHAKE_JEKLJLPGPOL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C126AF0)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKCAMERASHAKE_JEKLJLPGPOL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C126B00)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKCAMERASHAKE_JEKLJLPGPOL_WRITE_OFFSET UNITYSDK_OFFSET(0x1C126C90)
#define MOLEMOLE_CONFIG_CONFIGENTITYATTACKCAMERASHAKE_JEKLJLPGPOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C126DB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityAttackCameraShake_JEKLJLPGPOL_TypeDefinitionIndex = 88309;

	class ConfigEntityAttackCameraShake_JEKLJLPGPOL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKCAMERASHAKE_JEKLJLPGPOL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKCAMERASHAKE_JEKLJLPGPOL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigEntityAttackCameraShake*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigEntityAttackCameraShake*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKCAMERASHAKE_JEKLJLPGPOL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigEntityAttackCameraShake*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAttackCameraShake*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYATTACKCAMERASHAKE_JEKLJLPGPOL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
