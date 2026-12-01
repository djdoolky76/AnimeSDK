#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigMultiplayer; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_CONFIGMULTIPLAYER_LMFEOCJCADE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D4E0450)
#define MOLEMOLE_CONFIG_CONFIGMULTIPLAYER_LMFEOCJCADE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4E0460)
#define MOLEMOLE_CONFIG_CONFIGMULTIPLAYER_LMFEOCJCADE_WRITE_OFFSET UNITYSDK_OFFSET(0x1D4E0820)
#define MOLEMOLE_CONFIG_CONFIGMULTIPLAYER_LMFEOCJCADE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D4E0AC0)
#define MOLEMOLE_CONFIG_CONFIGMULTIPLAYER_LMFEOCJCADE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4E0A80)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMultiplayer_LMFEOCJCADE_TypeDefinitionIndex = 96519;

	class ConfigMultiplayer_LMFEOCJCADE
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigMultiplayer_LMFEOCJCADE_TypeDefinitionIndex)->GetStaticField(0x55BA0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMULTIPLAYER_LMFEOCJCADE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMULTIPLAYER_LMFEOCJCADE__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMULTIPLAYER_LMFEOCJCADE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigMultiplayer*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigMultiplayer*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMULTIPLAYER_LMFEOCJCADE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigMultiplayer*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMultiplayer*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMULTIPLAYER_LMFEOCJCADE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
