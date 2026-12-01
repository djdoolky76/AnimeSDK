#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/SpecialDamageTextType.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUICommon_DamageText; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_EOADBKLAEHL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DA7AC70)
#define MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_EOADBKLAEHL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DA7AC80)
#define MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_EOADBKLAEHL_WRITE_OFFSET UNITYSDK_OFFSET(0x1DA7B420)
#define MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_EOADBKLAEHL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DA7B8F0)
#define MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_EOADBKLAEHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA7B8B0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUICommon_DamageText_EOADBKLAEHL_TypeDefinitionIndex = 49311;

	class ConfigUICommon_DamageText_EOADBKLAEHL
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::SpecialDamageTextType, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::Config::SpecialDamageTextType, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUICommon_DamageText_EOADBKLAEHL_TypeDefinitionIndex)->GetStaticField(0x4BA10);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_EOADBKLAEHL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_EOADBKLAEHL__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_EOADBKLAEHL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUICommon_DamageText*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUICommon_DamageText*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_EOADBKLAEHL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUICommon_DamageText*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUICommon_DamageText*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUICOMMON_DAMAGETEXT_EOADBKLAEHL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
