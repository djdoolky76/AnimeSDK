#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/TransferProgressArgs.h"

namespace System { class String; }

#define AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS_GET_COMPENSATIONFORRETRY_OFFSET UNITYSDK_OFFSET(0xD6E2550)
#define AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD6E2560)
#define AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS_SET_COMPENSATIONFORRETRY_OFFSET UNITYSDK_OFFSET(0xD6E2480)
#define AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS_SET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD6E2570)
#define AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6E2490)
#define AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD6E2500)
#define AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6745D0)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int UploadProgressArgs_TypeDefinitionIndex = 53286;

	class UploadProgressArgs : public ::Amazon::S3::Model::TransferProgressArgs
	{
	public:
		::System::String* _FilePath_k__BackingField; // 0x28
		::System::Int64 _CompensationForRetry_k__BackingField; // 0x30

		::System::Void _ctor(::System::Int64 B2869848CA769E7E, ::System::Int64 E5528F6C8ED6D6EF, ::System::Int64 EE7D43BC5EA4C344, ::System::Int64 E867D71C53E8B730, ::System::String* F70FDBCF6787E861)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Int64, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS__CTOR_OFFSET))(this, B2869848CA769E7E, E5528F6C8ED6D6EF, EE7D43BC5EA4C344, E867D71C53E8B730, F70FDBCF6787E861);
		}

		::System::Void _ctor_1(::System::Int64 B2869848CA769E7E, ::System::Int64 E5528F6C8ED6D6EF, ::System::Int64 EE7D43BC5EA4C344, ::System::String* F70FDBCF6787E861)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS__CTOR_1_OFFSET))(this, B2869848CA769E7E, E5528F6C8ED6D6EF, EE7D43BC5EA4C344, F70FDBCF6787E861);
		}

		::System::Void _ctor_2(::System::Int64 B2869848CA769E7E, ::System::Int64 E5528F6C8ED6D6EF, ::System::Int64 EE7D43BC5EA4C344)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS__CTOR_2_OFFSET))(this, B2869848CA769E7E, E5528F6C8ED6D6EF, EE7D43BC5EA4C344);
		}

		::System::Void set_CompensationForRetry(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS_SET_COMPENSATIONFORRETRY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_CompensationForRetry()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS_GET_COMPENSATIONFORRETRY_OFFSET))(this);
		}

		::System::String* get_FilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS_GET_FILEPATH_OFFSET))(this);
		}

		::System::Void set_FilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_UPLOADPROGRESSARGS_SET_FILEPATH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
