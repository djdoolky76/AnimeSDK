#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_PROGRESS_GET_BYTESPROCESSED_OFFSET UNITYSDK_OFFSET(0xD684910)
#define AMAZON_S3_MODEL_PROGRESS_GET_BYTESRETURNED_OFFSET UNITYSDK_OFFSET(0xD684430)
#define AMAZON_S3_MODEL_PROGRESS_GET_BYTESSCANNED_OFFSET UNITYSDK_OFFSET(0xD684420)
#define AMAZON_S3_MODEL_PROGRESS_SET_BYTESPROCESSED_OFFSET UNITYSDK_OFFSET(0xD684410)
#define AMAZON_S3_MODEL_PROGRESS_SET_BYTESRETURNED_OFFSET UNITYSDK_OFFSET(0xD684900)
#define AMAZON_S3_MODEL_PROGRESS_SET_BYTESSCANNED_OFFSET UNITYSDK_OFFSET(0xD684440)
#define AMAZON_S3_MODEL_PROGRESS_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD684460)
#define AMAZON_S3_MODEL_PROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0xD684450)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int Progress_TypeDefinitionIndex = 52964;

	class Progress : public ::System::Object
	{
	public:
		::System::Int64 _BytesProcessed_k__BackingField; // 0x10
		::System::Int64 _BytesReturned_k__BackingField; // 0x18
		::System::Int64 _BytesScanned_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESS__CTOR_OFFSET))(this);
		}

		::System::Void set_BytesProcessed(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESS_SET_BYTESPROCESSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_BytesScanned()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESS_GET_BYTESSCANNED_OFFSET))(this);
		}

		::System::Int64 get_BytesReturned()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESS_GET_BYTESRETURNED_OFFSET))(this);
		}

		::System::Void set_BytesScanned(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESS_SET_BYTESSCANNED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::Model::Progress* Unmarshall(::Il2CppArray<::System::Byte>* A4B9D9E250027540)
		{
			return ((::Amazon::S3::Model::Progress*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESS_UNMARSHALL_OFFSET))(A4B9D9E250027540);
		}

		::System::Void set_BytesReturned(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESS_SET_BYTESRETURNED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_BytesProcessed()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PROGRESS_GET_BYTESPROCESSED_OFFSET))(this);
		}
	};
}
