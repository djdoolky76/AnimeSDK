#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUIAvatarShow; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIGUIAVATARSHOW_KKFNPMCDMKF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1D1869F0)
#define MOLEMOLE_CONFIGUIAVATARSHOW_KKFNPMCDMKF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1D186A00)
#define MOLEMOLE_CONFIGUIAVATARSHOW_KKFNPMCDMKF_WRITE_OFFSET UNITYSDK_OFFSET(0x1D1870F0)
#define MOLEMOLE_CONFIGUIAVATARSHOW_KKFNPMCDMKF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D187550)
#define MOLEMOLE_CONFIGUIAVATARSHOW_KKFNPMCDMKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D187510)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUIAvatarShow_KKFNPMCDMKF_TypeDefinitionIndex = 67207;

	class ConfigUIAvatarShow_KKFNPMCDMKF
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUIAvatarShow_KKFNPMCDMKF_TypeDefinitionIndex)->GetStaticField(0x4E0D0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIAVATARSHOW_KKFNPMCDMKF__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIAVATARSHOW_KKFNPMCDMKF__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIAVATARSHOW_KKFNPMCDMKF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUIAvatarShow*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUIAvatarShow*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIAVATARSHOW_KKFNPMCDMKF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUIAvatarShow*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIAvatarShow*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIAVATARSHOW_KKFNPMCDMKF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
