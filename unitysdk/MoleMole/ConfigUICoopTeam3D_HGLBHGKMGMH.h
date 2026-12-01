#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUICoopTeam3D; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIGUICOOPTEAM3D_HGLBHGKMGMH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1CC5DD10)
#define MOLEMOLE_CONFIGUICOOPTEAM3D_HGLBHGKMGMH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1CC5DD20)
#define MOLEMOLE_CONFIGUICOOPTEAM3D_HGLBHGKMGMH_WRITE_OFFSET UNITYSDK_OFFSET(0x1CC5DEB0)
#define MOLEMOLE_CONFIGUICOOPTEAM3D_HGLBHGKMGMH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CC5E010)
#define MOLEMOLE_CONFIGUICOOPTEAM3D_HGLBHGKMGMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC5DFD0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUICoopTeam3D_HGLBHGKMGMH_TypeDefinitionIndex = 49754;

	class ConfigUICoopTeam3D_HGLBHGKMGMH
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUICoopTeam3D_HGLBHGKMGMH_TypeDefinitionIndex)->GetStaticField(0x3EF00);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUICoopTeam3D_HGLBHGKMGMH_TypeDefinitionIndex)->GetStaticField(0x3EF08);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOOPTEAM3D_HGLBHGKMGMH__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOOPTEAM3D_HGLBHGKMGMH__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOOPTEAM3D_HGLBHGKMGMH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUICoopTeam3D*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUICoopTeam3D*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOOPTEAM3D_HGLBHGKMGMH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUICoopTeam3D*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICoopTeam3D*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOOPTEAM3D_HGLBHGKMGMH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
