#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class ConfigUIMainCity; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIGUIMAINCITY_GJNOLCPGGOM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BCCF550)
#define MOLEMOLE_CONFIGUIMAINCITY_GJNOLCPGGOM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BCCF560)
#define MOLEMOLE_CONFIGUIMAINCITY_GJNOLCPGGOM_WRITE_OFFSET UNITYSDK_OFFSET(0x1BCCF910)
#define MOLEMOLE_CONFIGUIMAINCITY_GJNOLCPGGOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BCCFB80)
#define MOLEMOLE_CONFIGUIMAINCITY_GJNOLCPGGOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCCFB40)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUIMainCity_GJNOLCPGGOM_TypeDefinitionIndex = 93876;

	class ConfigUIMainCity_GJNOLCPGGOM
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUIMainCity_GJNOLCPGGOM_TypeDefinitionIndex)->GetStaticField(0x50CB0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUIMainCity_GJNOLCPGGOM_TypeDefinitionIndex)->GetStaticField(0x50CB8);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_IPABKDGKCLP()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUIMainCity_GJNOLCPGGOM_TypeDefinitionIndex)->GetStaticField(0x50CC0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUIMainCity_GJNOLCPGGOM_TypeDefinitionIndex)->GetStaticField(0x50CC8);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ConfigUIMainCity_GJNOLCPGGOM_TypeDefinitionIndex)->GetStaticField(0x50CD0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIMAINCITY_GJNOLCPGGOM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIMAINCITY_GJNOLCPGGOM__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIMAINCITY_GJNOLCPGGOM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::ConfigUIMainCity*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ConfigUIMainCity*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIMAINCITY_GJNOLCPGGOM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::ConfigUIMainCity*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIMainCity*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIMAINCITY_GJNOLCPGGOM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
