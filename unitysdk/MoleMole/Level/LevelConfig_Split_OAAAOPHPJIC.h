#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Level { class LevelConfig_Split; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_LEVEL_LEVELCONFIG_SPLIT_OAAAOPHPJIC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD433D0)
#define MOLEMOLE_LEVEL_LEVELCONFIG_SPLIT_OAAAOPHPJIC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD433E0)
#define MOLEMOLE_LEVEL_LEVELCONFIG_SPLIT_OAAAOPHPJIC_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD44090)
#define MOLEMOLE_LEVEL_LEVELCONFIG_SPLIT_OAAAOPHPJIC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AD44830)
#define MOLEMOLE_LEVEL_LEVELCONFIG_SPLIT_OAAAOPHPJIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD447F0)

namespace MoleMole::Level
{
	inline static constexpr unsigned int LevelConfig_Split_OAAAOPHPJIC_TypeDefinitionIndex = 77459;

	class LevelConfig_Split_OAAAOPHPJIC
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>** StaticGet_IPABKDGKCLP()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(LevelConfig_Split_OAAAOPHPJIC_TypeDefinitionIndex)->GetStaticField(0x50D40);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(LevelConfig_Split_OAAAOPHPJIC_TypeDefinitionIndex)->GetStaticField(0x50D48);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(LevelConfig_Split_OAAAOPHPJIC_TypeDefinitionIndex)->GetStaticField(0x50D50);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(LevelConfig_Split_OAAAOPHPJIC_TypeDefinitionIndex)->GetStaticField(0x50D58);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(LevelConfig_Split_OAAAOPHPJIC_TypeDefinitionIndex)->GetStaticField(0x50D60);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVEL_LEVELCONFIG_SPLIT_OAAAOPHPJIC__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_LEVEL_LEVELCONFIG_SPLIT_OAAAOPHPJIC__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVEL_LEVELCONFIG_SPLIT_OAAAOPHPJIC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Level::LevelConfig_Split*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::LevelConfig_Split*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVEL_LEVELCONFIG_SPLIT_OAAAOPHPJIC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Level::LevelConfig_Split*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Level::LevelConfig_Split*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVEL_LEVELCONFIG_SPLIT_OAAAOPHPJIC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
