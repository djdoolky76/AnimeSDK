#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MissionResult.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

class MonoHollowResultPageConfig;
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MONOHOLLOWRESULTPAGECONFIG_HMOJNGNBACI_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x10D29D20)
#define MONOHOLLOWRESULTPAGECONFIG_HMOJNGNBACI_READMEMBER_OFFSET UNITYSDK_OFFSET(0x10D29D30)
#define MONOHOLLOWRESULTPAGECONFIG_HMOJNGNBACI_WRITE_OFFSET UNITYSDK_OFFSET(0x10D2A4C0)
#define MONOHOLLOWRESULTPAGECONFIG_HMOJNGNBACI__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D2A980)
#define MONOHOLLOWRESULTPAGECONFIG_HMOJNGNBACI__CTOR_OFFSET UNITYSDK_OFFSET(0x10D2A940)

inline static constexpr unsigned int MonoHollowResultPageConfig_HMOJNGNBACI_TypeDefinitionIndex = 87816;

class MonoHollowResultPageConfig_HMOJNGNBACI
{
public:
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Object*>*>** StaticGet_HCKIPAMBPJI()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::List_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoHollowResultPageConfig_HMOJNGNBACI_TypeDefinitionIndex)->GetStaticField(0x3C590);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_PHCLJEIEDNB()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MonoHollowResultPageConfig_HMOJNGNBACI_TypeDefinitionIndex)->GetStaticField(0x3C598);
	}
	static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MissionResult, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
	{
		return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::MoleMole::MissionResult, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoHollowResultPageConfig_HMOJNGNBACI_TypeDefinitionIndex)->GetStaticField(0x3C5A0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOHOLLOWRESULTPAGECONFIG_HMOJNGNBACI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONOHOLLOWRESULTPAGECONFIG_HMOJNGNBACI__CCTOR_OFFSET))();
	}

	::System::Int32 get_MemberCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOHOLLOWRESULTPAGECONFIG_HMOJNGNBACI_GET_MEMBERCOUNT_OFFSET))(this);
	}

	::System::Boolean ReadMember(::MonoHollowResultPageConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MonoHollowResultPageConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MONOHOLLOWRESULTPAGECONFIG_HMOJNGNBACI_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
	}

	::System::Void Write(::MonoHollowResultPageConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
	{
		return ((::System::Void(*)(::PVOID, ::MonoHollowResultPageConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MONOHOLLOWRESULTPAGECONFIG_HMOJNGNBACI_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
	}
};
