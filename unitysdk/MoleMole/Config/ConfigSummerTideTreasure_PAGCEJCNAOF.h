#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigSummerTideTreasure; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_CONFIGSUMMERTIDETREASURE_PAGCEJCNAOF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BEA7D10)
#define MOLEMOLE_CONFIG_CONFIGSUMMERTIDETREASURE_PAGCEJCNAOF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEA7D20)
#define MOLEMOLE_CONFIG_CONFIGSUMMERTIDETREASURE_PAGCEJCNAOF_WRITE_OFFSET UNITYSDK_OFFSET(0x1BEA7F70)
#define MOLEMOLE_CONFIG_CONFIGSUMMERTIDETREASURE_PAGCEJCNAOF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BEA8150)
#define MOLEMOLE_CONFIG_CONFIGSUMMERTIDETREASURE_PAGCEJCNAOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEA8110)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSummerTideTreasure_PAGCEJCNAOF_TypeDefinitionIndex = 66976;

	class ConfigSummerTideTreasure_PAGCEJCNAOF
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigSummerTideTreasure_PAGCEJCNAOF_TypeDefinitionIndex)->GetStaticField(0x49900);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSUMMERTIDETREASURE_PAGCEJCNAOF__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSUMMERTIDETREASURE_PAGCEJCNAOF__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSUMMERTIDETREASURE_PAGCEJCNAOF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigSummerTideTreasure*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigSummerTideTreasure*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSUMMERTIDETREASURE_PAGCEJCNAOF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigSummerTideTreasure*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSummerTideTreasure*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSUMMERTIDETREASURE_PAGCEJCNAOF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
