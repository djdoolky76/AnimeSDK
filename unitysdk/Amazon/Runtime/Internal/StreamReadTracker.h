#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class StreamTransferProgressArgs; }
namespace System { template <typename T> class EventHandler_1; }

#define AMAZON_RUNTIME_INTERNAL_STREAMREADTRACKER_READPROGRESS_OFFSET UNITYSDK_OFFSET(0xD587AF0)
#define AMAZON_RUNTIME_INTERNAL_STREAMREADTRACKER_UPDATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD587C30)
#define AMAZON_RUNTIME_INTERNAL_STREAMREADTRACKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD587C50)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int StreamReadTracker_TypeDefinitionIndex = 40979;

	class StreamReadTracker : public ::System::Object
	{
	public:
		::System::Object* sender; // 0x10
		::System::EventHandler_1<::Amazon::Runtime::StreamTransferProgressArgs*>* callback; // 0x18
		::System::Int64 totalIncrementTransferred; // 0x20
		::System::Int64 progressUpdateInterval; // 0x28
		::System::Int64 totalBytesRead; // 0x30
		::System::Int64 contentLength; // 0x38

		::System::Void _ctor(::System::Object* E2BC5F5CB3DD818F, ::System::EventHandler_1<::Amazon::Runtime::StreamTransferProgressArgs*>* B3D271288425E9AB, ::System::Int64 EAEC54E56CAC6B66, ::System::Int64 B9CDC6AAABDC9AEC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::EventHandler_1<::Amazon::Runtime::StreamTransferProgressArgs*>*, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STREAMREADTRACKER__CTOR_OFFSET))(this, E2BC5F5CB3DD818F, B3D271288425E9AB, EAEC54E56CAC6B66, B9CDC6AAABDC9AEC);
		}

		::System::Void ReadProgress(::System::Int32 E51EAE4D3E1AC6BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STREAMREADTRACKER_READPROGRESS_OFFSET))(this, E51EAE4D3E1AC6BF);
		}

		::System::Void UpdateProgress(::System::Single EF9E7E51737F43B9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STREAMREADTRACKER_UPDATEPROGRESS_OFFSET))(this, EF9E7E51737F43B9);
		}
	};
}
