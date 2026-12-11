#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class IntelligentTieringAccessTier; }

#define AMAZON_S3_MODEL_TIERING_GET_ACCESSTIER_OFFSET UNITYSDK_OFFSET(0xD6CBAC0)
#define AMAZON_S3_MODEL_TIERING_GET_DAYS_OFFSET UNITYSDK_OFFSET(0xD6BDB90)
#define AMAZON_S3_MODEL_TIERING_ISSETACCESSTIER_OFFSET UNITYSDK_OFFSET(0xD6CBAE0)
#define AMAZON_S3_MODEL_TIERING_ISSETDAYS_OFFSET UNITYSDK_OFFSET(0xD6CBB90)
#define AMAZON_S3_MODEL_TIERING_SET_ACCESSTIER_OFFSET UNITYSDK_OFFSET(0xD6CBBA0)
#define AMAZON_S3_MODEL_TIERING_SET_DAYS_OFFSET UNITYSDK_OFFSET(0xD6CBAD0)
#define AMAZON_S3_MODEL_TIERING__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CBAB0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int Tiering_TypeDefinitionIndex = 53203;

	class Tiering : public ::System::Object
	{
	public:
		::Amazon::S3::IntelligentTieringAccessTier* accessTier; // 0x10
		::System::Nullable_1<::System::Int32> days; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TIERING__CTOR_OFFSET))(this);
		}

		::Amazon::S3::IntelligentTieringAccessTier* get_AccessTier()
		{
			return ((::Amazon::S3::IntelligentTieringAccessTier*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TIERING_GET_ACCESSTIER_OFFSET))(this);
		}

		::System::Void set_Days(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TIERING_SET_DAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetAccessTier()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TIERING_ISSETACCESSTIER_OFFSET))(this);
		}

		::System::Boolean IsSetDays()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TIERING_ISSETDAYS_OFFSET))(this);
		}

		::System::Void set_AccessTier(::Amazon::S3::IntelligentTieringAccessTier* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::IntelligentTieringAccessTier*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TIERING_SET_ACCESSTIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Days()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TIERING_GET_DAYS_OFFSET))(this);
		}
	};
}
