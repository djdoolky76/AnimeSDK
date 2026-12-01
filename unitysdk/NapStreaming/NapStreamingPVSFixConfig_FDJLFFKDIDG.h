#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace NapStreaming { class NapStreamingPVSFixConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define NAPSTREAMING_NAPSTREAMINGPVSFIXCONFIG_FDJLFFKDIDG_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xFC21E60)
#define NAPSTREAMING_NAPSTREAMINGPVSFIXCONFIG_FDJLFFKDIDG_READMEMBER_OFFSET UNITYSDK_OFFSET(0xFC21E70)
#define NAPSTREAMING_NAPSTREAMINGPVSFIXCONFIG_FDJLFFKDIDG_WRITE_OFFSET UNITYSDK_OFFSET(0xFC22000)
#define NAPSTREAMING_NAPSTREAMINGPVSFIXCONFIG_FDJLFFKDIDG__CTOR_OFFSET UNITYSDK_OFFSET(0xFC22120)

namespace NapStreaming
{
	inline static constexpr unsigned int NapStreamingPVSFixConfig_FDJLFFKDIDG_TypeDefinitionIndex = 66380;

	class NapStreamingPVSFixConfig_FDJLFFKDIDG
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGPVSFIXCONFIG_FDJLFFKDIDG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGPVSFIXCONFIG_FDJLFFKDIDG_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::NapStreaming::NapStreamingPVSFixConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::NapStreaming::NapStreamingPVSFixConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGPVSFIXCONFIG_FDJLFFKDIDG_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::NapStreaming::NapStreamingPVSFixConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::NapStreaming::NapStreamingPVSFixConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGPVSFIXCONFIG_FDJLFFKDIDG_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
