#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/HackObjectType.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHack; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_CONFIGHACK_OILKMJJPPDD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x14531730)
#define MOLEMOLE_CONFIG_CONFIGHACK_OILKMJJPPDD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x14531740)
#define MOLEMOLE_CONFIG_CONFIGHACK_OILKMJJPPDD_WRITE_OFFSET UNITYSDK_OFFSET(0x145319A0)
#define MOLEMOLE_CONFIG_CONFIGHACK_OILKMJJPPDD__CCTOR_OFFSET UNITYSDK_OFFSET(0x14531B90)
#define MOLEMOLE_CONFIG_CONFIGHACK_OILKMJJPPDD__CTOR_OFFSET UNITYSDK_OFFSET(0x14531B50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHack_OILKMJJPPDD_TypeDefinitionIndex = 69618;

	class ConfigHack_OILKMJJPPDD
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::HackObjectType, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::HackObjectType, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHack_OILKMJJPPDD_TypeDefinitionIndex)->GetStaticField(0x4B9A0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHACK_OILKMJJPPDD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHACK_OILKMJJPPDD__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHACK_OILKMJJPPDD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHack*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHack*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHACK_OILKMJJPPDD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHack*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHack*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHACK_OILKMJJPPDD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
