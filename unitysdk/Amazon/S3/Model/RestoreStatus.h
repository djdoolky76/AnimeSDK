#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_RESTORESTATUS_GET_ISRESTOREINPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6B1DE0)
#define AMAZON_S3_MODEL_RESTORESTATUS_GET_RESTOREEXPIRYDATE_OFFSET UNITYSDK_OFFSET(0xD6B1DD0)
#define AMAZON_S3_MODEL_RESTORESTATUS_ISSETISRESTOREINPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6B1DA0)
#define AMAZON_S3_MODEL_RESTORESTATUS_ISSETRESTOREEXPIRYDATE_OFFSET UNITYSDK_OFFSET(0xD6B1E10)
#define AMAZON_S3_MODEL_RESTORESTATUS_SET_ISRESTOREINPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6B1DF0)
#define AMAZON_S3_MODEL_RESTORESTATUS_SET_RESTOREEXPIRYDATE_OFFSET UNITYSDK_OFFSET(0xD6B1DB0)
#define AMAZON_S3_MODEL_RESTORESTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B1E00)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int RestoreStatus_TypeDefinitionIndex = 53078;

	class RestoreStatus : public ::System::Object
	{
	public:
		::System::Nullable_1<::System::DateTime> _restoreExpiryDate; // 0x10
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Boolean> _isRestoreInProgress; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTORESTATUS__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetIsRestoreInProgress()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTORESTATUS_ISSETISRESTOREINPROGRESS_OFFSET))(this);
		}

		::System::Void set_RestoreExpiryDate(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTORESTATUS_SET_RESTOREEXPIRYDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_RestoreExpiryDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTORESTATUS_GET_RESTOREEXPIRYDATE_OFFSET))(this);
		}

		::System::Boolean get_IsRestoreInProgress()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTORESTATUS_GET_ISRESTOREINPROGRESS_OFFSET))(this);
		}

		::System::Void set_IsRestoreInProgress(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTORESTATUS_SET_ISRESTOREINPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRestoreExpiryDate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTORESTATUS_ISSETRESTOREEXPIRYDATE_OFFSET))(this);
		}
	};
}
