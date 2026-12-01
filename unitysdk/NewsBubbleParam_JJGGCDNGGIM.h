#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

class NewsBubbleParam;
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define NEWSBUBBLEPARAM_JJGGCDNGGIM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x118287D0)
#define NEWSBUBBLEPARAM_JJGGCDNGGIM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x118287E0)
#define NEWSBUBBLEPARAM_JJGGCDNGGIM_WRITE_OFFSET UNITYSDK_OFFSET(0x11828A40)
#define NEWSBUBBLEPARAM_JJGGCDNGGIM__CTOR_OFFSET UNITYSDK_OFFSET(0x11828BC0)

inline static constexpr unsigned int NewsBubbleParam_JJGGCDNGGIM_TypeDefinitionIndex = 91902;

class NewsBubbleParam_JJGGCDNGGIM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWSBUBBLEPARAM_JJGGCDNGGIM__CTOR_OFFSET))(this);
	}

	::System::Int32 get_MemberCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWSBUBBLEPARAM_JJGGCDNGGIM_GET_MEMBERCOUNT_OFFSET))(this);
	}

	::System::Boolean ReadMember(::NewsBubbleParam*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
	{
		return ((::System::Boolean(*)(::PVOID, ::NewsBubbleParam*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + NEWSBUBBLEPARAM_JJGGCDNGGIM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
	}

	::System::Void Write(::NewsBubbleParam*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
	{
		return ((::System::Void(*)(::PVOID, ::NewsBubbleParam*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + NEWSBUBBLEPARAM_JJGGCDNGGIM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
	}
};
