#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUISound; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIGUISOUND_KBJNIKLCNJF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BEBB720)
#define MOLEMOLE_CONFIGUISOUND_KBJNIKLCNJF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEBB730)
#define MOLEMOLE_CONFIGUISOUND_KBJNIKLCNJF_WRITE_OFFSET UNITYSDK_OFFSET(0x1BEBB990)
#define MOLEMOLE_CONFIGUISOUND_KBJNIKLCNJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BEBBB70)
#define MOLEMOLE_CONFIGUISOUND_KBJNIKLCNJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEBBB30)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUISound_KBJNIKLCNJF_TypeDefinitionIndex = 53806;

	class ConfigUISound_KBJNIKLCNJF
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUISound_KBJNIKLCNJF_TypeDefinitionIndex)->GetStaticField(0x49910);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUISOUND_KBJNIKLCNJF__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUISOUND_KBJNIKLCNJF__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUISOUND_KBJNIKLCNJF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUISound*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUISound*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUISOUND_KBJNIKLCNJF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUISound*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUISound*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUISOUND_KBJNIKLCNJF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
