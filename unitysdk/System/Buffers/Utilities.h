#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_BUFFERS_UTILITIES_GETMAXSIZEFORBUCKET_OFFSET UNITYSDK_OFFSET(0x143D1C90)
#define SYSTEM_BUFFERS_UTILITIES_SELECTBUCKETINDEX_OFFSET UNITYSDK_OFFSET(0x143D1CA0)

namespace System::Buffers
{
	inline static constexpr unsigned int Utilities_TypeDefinitionIndex = 43464;

	class Utilities : public ::System::Object
	{
	public:
		static ::System::Int32 GetMaxSizeForBucket(::System::Int32 F916858B30B32479)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_UTILITIES_GETMAXSIZEFORBUCKET_OFFSET))(F916858B30B32479);
		}

		static ::System::Int32 SelectBucketIndex(::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_BUFFERS_UTILITIES_SELECTBUCKETINDEX_OFFSET))(E24CCF5EA8CFE8C7);
		}
	};
}
