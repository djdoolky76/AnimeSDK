#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace NapStreaming { class NapStreamingAssetDensityConfig; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define NAPSTREAMING_NAPSTREAMINGASSETDENSITYCONFIG_GDLIFGADBBM_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x14D02590)
#define NAPSTREAMING_NAPSTREAMINGASSETDENSITYCONFIG_GDLIFGADBBM_READMEMBER_OFFSET UNITYSDK_OFFSET(0x14D025A0)
#define NAPSTREAMING_NAPSTREAMINGASSETDENSITYCONFIG_GDLIFGADBBM_WRITE_OFFSET UNITYSDK_OFFSET(0x14D028B0)
#define NAPSTREAMING_NAPSTREAMINGASSETDENSITYCONFIG_GDLIFGADBBM__CTOR_OFFSET UNITYSDK_OFFSET(0x14D02A90)

namespace NapStreaming
{
	inline static constexpr unsigned int NapStreamingAssetDensityConfig_GDLIFGADBBM_TypeDefinitionIndex = 61069;

	class NapStreamingAssetDensityConfig_GDLIFGADBBM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGASSETDENSITYCONFIG_GDLIFGADBBM__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGASSETDENSITYCONFIG_GDLIFGADBBM_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::NapStreaming::NapStreamingAssetDensityConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::NapStreaming::NapStreamingAssetDensityConfig*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGASSETDENSITYCONFIG_GDLIFGADBBM_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::NapStreaming::NapStreamingAssetDensityConfig*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::NapStreaming::NapStreamingAssetDensityConfig*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGASSETDENSITYCONFIG_GDLIFGADBBM_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
