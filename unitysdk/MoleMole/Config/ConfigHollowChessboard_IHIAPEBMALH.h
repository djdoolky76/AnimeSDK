#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessPieceSizeType.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_IHIAPEBMALH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x175F13E0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_IHIAPEBMALH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x175F13F0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_IHIAPEBMALH_WRITE_OFFSET UNITYSDK_OFFSET(0x175F2CF0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_IHIAPEBMALH__CCTOR_OFFSET UNITYSDK_OFFSET(0x175F3B70)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_IHIAPEBMALH__CTOR_OFFSET UNITYSDK_OFFSET(0x175F3B30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex = 88389;

	class ConfigHollowChessboard_IHIAPEBMALH
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_KCNMENDLMBI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex)->GetStaticField(0x44780);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>** StaticGet_EKGEGEGPOPD()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex)->GetStaticField(0x44788);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex)->GetStaticField(0x44790);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex)->GetStaticField(0x44798);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex)->GetStaticField(0x447A0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_LMEDEBHPEFC()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex)->GetStaticField(0x447A8);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_IPABKDGKCLP()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex)->GetStaticField(0x447B0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessPieceSizeType, ::System::Object*>*>*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessPieceSizeType, ::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex)->GetStaticField(0x447B8);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>*>** StaticGet_NCKFIDHHPCA()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex)->GetStaticField(0x447C0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessPieceSizeType, ::System::Object*>*>** StaticGet_AFLGFKPGDBK()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::HollowChessPieceSizeType, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigHollowChessboard_IHIAPEBMALH_TypeDefinitionIndex)->GetStaticField(0x447C8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_IHIAPEBMALH__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_IHIAPEBMALH__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_IHIAPEBMALH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::ConfigHollowChessboard*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_IHIAPEBMALH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::ConfigHollowChessboard*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_IHIAPEBMALH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
