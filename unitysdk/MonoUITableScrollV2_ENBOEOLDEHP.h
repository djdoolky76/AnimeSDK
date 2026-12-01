#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

class MonoUITableScrollV2;
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MONOUITABLESCROLLV2_ENBOEOLDEHP_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x10D62460)
#define MONOUITABLESCROLLV2_ENBOEOLDEHP_READMEMBER_OFFSET UNITYSDK_OFFSET(0x10D62470)
#define MONOUITABLESCROLLV2_ENBOEOLDEHP_WRITE_OFFSET UNITYSDK_OFFSET(0x10D62830)
#define MONOUITABLESCROLLV2_ENBOEOLDEHP__CTOR_OFFSET UNITYSDK_OFFSET(0x10D62A70)

inline static constexpr unsigned int MonoUITableScrollV2_ENBOEOLDEHP_TypeDefinitionIndex = 41733;

class MonoUITableScrollV2_ENBOEOLDEHP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_ENBOEOLDEHP__CTOR_OFFSET))(this);
	}

	::System::Int32 get_MemberCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_ENBOEOLDEHP_GET_MEMBERCOUNT_OFFSET))(this);
	}

	::System::Boolean ReadMember(::MonoUITableScrollV2*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MonoUITableScrollV2*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_ENBOEOLDEHP_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
	}

	::System::Void Write(::MonoUITableScrollV2*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MONOUITABLESCROLLV2_ENBOEOLDEHP_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
	}
};
