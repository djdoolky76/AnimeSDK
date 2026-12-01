#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSoundAction_Random; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RANDOM_PMBMEHDPNEB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1B8D9600)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RANDOM_PMBMEHDPNEB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8D9610)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RANDOM_PMBMEHDPNEB_WRITE_OFFSET UNITYSDK_OFFSET(0x1B8D99C0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RANDOM_PMBMEHDPNEB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B8D9C50)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RANDOM_PMBMEHDPNEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8D9C10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_Random_PMBMEHDPNEB_TypeDefinitionIndex = 43389;

	class ConfigSoundAction_Random_PMBMEHDPNEB
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigSoundAction_Random_PMBMEHDPNEB_TypeDefinitionIndex)->GetStaticField(0x543D0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RANDOM_PMBMEHDPNEB__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RANDOM_PMBMEHDPNEB__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RANDOM_PMBMEHDPNEB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSoundAction_Random*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSoundAction_Random*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RANDOM_PMBMEHDPNEB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSoundAction_Random*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSoundAction_Random*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RANDOM_PMBMEHDPNEB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
