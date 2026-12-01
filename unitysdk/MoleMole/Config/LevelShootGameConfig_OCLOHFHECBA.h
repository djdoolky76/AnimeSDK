#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class LevelShootGameConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_LEVELSHOOTGAMECONFIG_OCLOHFHECBA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AB24910)
#define MOLEMOLE_CONFIG_LEVELSHOOTGAMECONFIG_OCLOHFHECBA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB24920)
#define MOLEMOLE_CONFIG_LEVELSHOOTGAMECONFIG_OCLOHFHECBA_WRITE_OFFSET UNITYSDK_OFFSET(0x1AB24CD0)
#define MOLEMOLE_CONFIG_LEVELSHOOTGAMECONFIG_OCLOHFHECBA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AB24F60)
#define MOLEMOLE_CONFIG_LEVELSHOOTGAMECONFIG_OCLOHFHECBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB24F20)

namespace MoleMole::Config
{
	inline static constexpr unsigned int LevelShootGameConfig_OCLOHFHECBA_TypeDefinitionIndex = 82034;

	class LevelShootGameConfig_OCLOHFHECBA
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(LevelShootGameConfig_OCLOHFHECBA_TypeDefinitionIndex)->GetStaticField(0x41B20);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(LevelShootGameConfig_OCLOHFHECBA_TypeDefinitionIndex)->GetStaticField(0x41B28);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(LevelShootGameConfig_OCLOHFHECBA_TypeDefinitionIndex)->GetStaticField(0x41B30);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(LevelShootGameConfig_OCLOHFHECBA_TypeDefinitionIndex)->GetStaticField(0x41B38);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_LEVELSHOOTGAMECONFIG_OCLOHFHECBA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_LEVELSHOOTGAMECONFIG_OCLOHFHECBA__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_LEVELSHOOTGAMECONFIG_OCLOHFHECBA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::LevelShootGameConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::LevelShootGameConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_LEVELSHOOTGAMECONFIG_OCLOHFHECBA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::LevelShootGameConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::LevelShootGameConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_LEVELSHOOTGAMECONFIG_OCLOHFHECBA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
